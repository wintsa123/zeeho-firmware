// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d99a、FUN_0009d060，使用字符串 "%02X%02X%02X%02X%02X%02X%02X%02X"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003d810
// 地址：0x3d810
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0003d810(int param_1,char *param_2,uint param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  char *pcVar7;
  char *pcVar6;
  int iVar8;

  if (param_3 == 3) {
    iVar8 = 0x24;
  }
  else {
    iVar8 = 4 << (param_3 & 0xff);
  }
  pcVar7 = param_2;
  while (pcVar6 = pcVar7 + 1, *pcVar7 == '\0') {
    pcVar7 = pcVar6;
    if (pcVar6 == param_2 + iVar8) {
      return;
    }
  }
  iVar5 = param_1 + 0x61;
  if (param_3 == 3) {
    FUN_0009d99a(iVar5,param_2,iVar8);
    *(undefined1 *)(param_1 + iVar8 + 0x61) = 0;
    return;
  }
  cVar1 = param_2[2];
  cVar2 = param_2[3];
  cVar3 = *param_2;
  cVar4 = param_2[1];
  if (param_3 == 1) {
    FUN_0009d060(iVar5,"%02X%02X%02X%02X%02X%02X%02X%02X",param_2[7],param_2[6],param_2[5],
                 param_2[4],cVar2,cVar1,cVar4,cVar3);
    return;
  }
  if (param_3 == 2) {
    FUN_0009d060(iVar5,"%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x",cVar3,
                 cVar4,cVar1,cVar2,param_2[4],param_2[5],param_2[6],param_2[7],param_2[8],param_2[9]
                 ,param_2[10],param_2[0xb],param_2[0xc],param_2[0xd],param_2[0xe],param_2[0xf]);
    return;
  }
  FUN_0009d060(iVar5,"%02X%02X-%02X%02X",cVar2,cVar1,cVar4,cVar3);
  return;
}
