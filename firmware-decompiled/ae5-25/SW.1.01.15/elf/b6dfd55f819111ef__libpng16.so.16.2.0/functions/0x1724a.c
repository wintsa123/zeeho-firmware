// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000273ac，使用字符串 "0123456789ABCDEF0123456789ABCDEF"，并访问全局量 LAB_00017280，按多分支选择处理路径。
// 名称：FUN_0001724a
// 地址：0x1724a
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

char * FUN_0001724a(char *param_1,int param_2,int param_3,uint param_4)

{
  int extraout_r1;
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  bool bVar6;

  bVar6 = false;
  pcVar3 = (char *)(param_2 + -1);
  iVar5 = 1;
  iVar4 = 0;
  *(undefined1 *)(param_2 + -1) = 0;
LAB_00017280:
  do {
    if ((pcVar3 <= param_1) || ((param_4 == 0 && (iVar5 <= iVar4)))) {
      return pcVar3;
    }
    switch(param_3) {
    case 2:
      iVar5 = param_3;
    case 1:
      uVar2 = param_4 / 10;
      pcVar3[-1] = "0123456789ABCDEF0123456789ABCDEF"[param_4 % 10 + 0x10];
      goto LAB_000172f8;
    case 4:
      iVar5 = 2;
    case 3:
      uVar2 = param_4 >> 4;
      pcVar3[-1] = "0123456789ABCDEF0123456789ABCDEF"[(param_4 & 0xf) + 0x10];
LAB_000172f8:
      pcVar3 = pcVar3 + -1;
      break;
    case 5:
      FUN_000273ac(param_4,10);
      bVar6 = bVar6 || extraout_r1 != 0;
      if (bVar6) {
        pcVar3 = pcVar3 + -1;
        *pcVar3 = "0123456789ABCDEF0123456789ABCDEF"[extraout_r1 + 0x10];
      }
      uVar2 = param_4 / 10;
      iVar5 = param_3;
      break;
    default:
      uVar2 = 0;
    }
    iVar4 = iVar4 + 1;
    param_4 = uVar2;
  } while ((param_3 != 5) || (iVar4 != 5));
  if (pcVar3 <= param_1) {
    return pcVar3;
  }
  if (bVar6) {
    cVar1 = '.';
  }
  else {
    if (uVar2 != 0) goto LAB_00017280;
    cVar1 = '0';
  }
  pcVar3[-1] = cVar1;
  pcVar3 = pcVar3 + -1;
  goto LAB_00017280;
}
