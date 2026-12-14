// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000732c0、FUN_0008b864、FUN_00080e40、FUN_00080c8c、FUN_0009ea74，操作全局量 LAB_000b7b04_1、LAB_000b7b08_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_00073418
// 地址：0x73418
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00073418(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_34;
  undefined4 local_30;
  undefined1 *local_2c;
  undefined1 *puStack_28;
  undefined *local_24;
  char *local_20;
  undefined4 local_1c;

  if (((param_1 & 1) != 0) || (iVar1 = FUN_000732c0(), iVar1 != 0)) {
    puStack_28 = &LAB_000b7b04_1;
    if ((param_1 & 2) == 0) {
      puStack_28 = &LAB_000b7b08_1;
    }
    local_2c = &LAB_000b7b0c_1;
    local_24 = &DAT_000adc87;
    local_20 = *(char **)(DAT_000d9a80 + 0x34);
    local_1c = 0;
    if (((local_20 != (char *)0x0) && (*local_20 == '-')) &&
       (local_20 = (char *)FUN_0008b864(local_20,0x20), local_20 != (char *)0x0)) {
      local_20 = local_20 + 1;
    }
    FUN_00080e40(&local_34);
    iVar1 = FUN_00080c8c();
    if (iVar1 == 0) {
      FUN_0009ea74(local_34);
      FUN_00097766(local_30,1);
      FUN_0009ea74(0);
      FUN_0009ea9e(1);
      FUN_00032938(0,&local_2c);
                    /* WARNING: Subroutine does not return */
      FUN_000100e0();
    }
    FUN_0009ea74(local_30);
    uVar2 = FUN_00080c64(local_34 << 1);
    if ((param_1 & 1) == 0) {
      iVar1 = FUN_000733c8(&LAB_000b7b24_1);
      if (-1 < iVar1) {
        while (iVar4 = FUN_000911f0(uVar2,&local_2c), iVar4 != 0) {
          iVar5 = FUN_0008b934();
          if (iVar5 != 0) {
            *(undefined1 *)(iVar4 + iVar5 + -1) = 0xd;
          }
          *(undefined1 *)(iVar4 + iVar5) = 10;
          FUN_00080e00(iVar1,iVar4,iVar5 + 1);
          FUN_0008603c(iVar4);
        }
      }
      FUN_0009ea74(iVar1);
      uVar3 = 0x20363232;
    }
    else {
      FUN_00073230(&LAB_000b7b12);
      while (iVar1 = FUN_0009125c(uVar2), iVar1 != 0) {
        FUN_00073374(0,iVar1);
        FUN_0008603c(iVar1);
      }
      uVar3 = 0x20333132;
    }
    FUN_00073314(uVar3);
    FUN_0009c61e(uVar2);
  }
  return;
}
