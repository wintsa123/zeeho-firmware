// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c2be、FUN_0009856e、FUN_000985a2、FUN_00081270、FUN_0008603c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000946fe
// 地址：0x946fe
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000946fe(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int local_80;
  int iStack_7c;
  uint local_70;

  iVar1 = FUN_0009c2be(param_1,&local_80);
  if ((iVar1 == 0) && (iStack_7c == param_4 && local_80 == param_3)) {
    if ((local_70 & 0xf000) == 0x4000) {
      iVar1 = FUN_0009856e();
      if (iVar1 != 0) {
        while (iVar2 = FUN_000985a2(iVar1), iVar2 != 0) {
          if ((*(char *)(iVar2 + 0x13) != '.') ||
             ((*(char *)(iVar2 + 0x14) != '\0' &&
              ((*(char *)(iVar2 + 0x14) != '.' || (*(char *)(iVar2 + 0x15) != '\0')))))) {
            uVar3 = FUN_00081270(param_1,iVar2 + 0x13);
            FUN_000946fe((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4);
            FUN_0008603c((int)uVar3);
          }
        }
        FUN_00098558(iVar1);
        FUN_0009eebe(param_1);
      }
    }
    else {
      FUN_0009f054(param_1);
    }
  }
  return;
}
