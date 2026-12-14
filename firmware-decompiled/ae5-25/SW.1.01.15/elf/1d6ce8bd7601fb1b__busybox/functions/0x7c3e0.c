// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009975c、FUN_00097726、FUN_00023b50、FUN_0009c042、FUN_0009ef22，使用字符串 "vfork"，根据条件分支处理。
// 名称：FUN_0007c3e0
// 地址：0x7c3e0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007c3e0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint local_4c;
  uint local_48;
  uint local_40;

  iVar1 = FUN_0009975c();
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("vfork");
  }
  if (iVar1 == 0) {
    uVar2 = FUN_00023b50();
    FUN_0009c042(1);
    FUN_0009ef22();
    FUN_0009ea74(0);
    FUN_0009777e(param_1,2);
    FUN_00080e28(0,1);
    FUN_00080e28(0,2);
    FUN_00098b08(0,0x540e,1);
    uVar3 = FUN_0009ecdc();
    FUN_0009efc6(0,uVar3);
    FUN_0009dd58(0,&local_4c);
    local_40 = local_40 | 8;
    local_48 = local_48 | 0x1804;
    local_4c = local_4c & 0xffffefff | 0x100;
    FUN_00097328(&local_4c);
    FUN_0009fc1c(uVar2,uVar2,"-i",0);
    FUN_00080ec8(uVar2);
  }
  return;
}
