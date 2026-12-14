// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00084db4、FUN_000986b4、FUN_0008b864、FUN_0009fada、FUN_0008ba80，使用字符串 "PATH"，并访问全局量 DAT_000d9db4，根据条件分支处理。
// 名称：FUN_0008f500
// 地址：0x8f500
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0008f500(char *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  undefined1 auStack_40 [4];
  uint local_3c;
  uint local_38;
  int local_34;
  uint local_30;
  int local_2c;

  uVar5 = DAT_000d9db4;
  pcVar2 = (char *)FUN_00084db4("PATH");
  piVar3 = (int *)FUN_000986b4();
  *piVar3 = 2;
  if (*param_1 != '\0') {
    iVar4 = FUN_0008b864(param_1,0x2f);
    if (iVar4 != 0) {
      uVar5 = FUN_0009fada(param_1,param_2,uVar5);
      return uVar5;
    }
    if (pcVar2 == (char *)0x0) {
      pcVar2 = "/usr/local/bin:/bin:/usr/bin";
    }
    uVar6 = FUN_0008ba80(param_1,0x100);
    if (uVar6 < 0x100) {
      iVar4 = FUN_0008ba80(pcVar2,0xfff);
      local_30 = iVar4 + 1;
      local_34 = uVar6 + 1;
      local_38 = local_30 + local_34 + 7 & 0xfffffff8;
      local_2c = 0;
      while( true ) {
        iVar4 = -local_38;
        pcVar7 = (char *)FUN_0008b878(pcVar2,0x3a);
        if ((uint)((int)pcVar7 - (int)pcVar2) < local_30) {
          local_3c = (int)pcVar7 - (int)pcVar2;
          FUN_0009d99a(auStack_40 + iVar4,pcVar2);
          uVar6 = local_3c;
          if (pcVar2 < pcVar7) {
            uVar6 = local_3c + 1;
          }
          auStack_40[local_3c + iVar4] = 0x2f;
          FUN_0009d99a(auStack_40 + uVar6 + iVar4,param_1,local_34);
          FUN_0009fada(auStack_40 + iVar4,param_2,uVar5);
          iVar4 = *piVar3;
          if (iVar4 == 0xd) {
            local_2c = 1;
          }
          else if ((iVar4 != 0x14) && (iVar4 != 2)) {
            return 0xffffffff;
          }
          cVar1 = *pcVar7;
        }
        else {
          cVar1 = *pcVar7;
        }
        if (cVar1 == '\0') break;
        pcVar2 = pcVar7 + 1;
      }
      if (local_2c == 0) {
        return 0xffffffff;
      }
      iVar4 = 0xd;
    }
    else {
      iVar4 = 0x24;
    }
    *piVar3 = iVar4;
  }
  return 0xffffffff;
}
