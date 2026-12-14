// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000977e8、FUN_0009dd22、FUN_0008c110、FUN_00069b64、FUN_0009ef76，使用字符串 "TIOCSETD"，并访问全局量 DAT_000d9228，根据条件分支处理。
// 名称：FUN_0006a5d8
// 地址：0x6a5d8
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0006a5d8(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  iVar1 = FUN_000977e8(3,0x5423,&DAT_000d9228,"TIOCSETD");
  if (iVar1 != 0) {
    param_1 = 1;
  }
  local_44 = DAT_000d922c;
  uStack_40 = DAT_000d9230;
  uStack_3c = DAT_000d9234;
  uStack_38 = DAT_000d9238;
  local_34 = DAT_000d923c;
  uStack_30 = DAT_000d9240;
  uStack_2c = DAT_000d9244;
  uStack_28 = DAT_000d9248;
  local_24 = DAT_000d924c;
  uStack_20 = _DAT_000d9250;
  uStack_1c = DAT_000d9254;
  uStack_18 = DAT_000d9258;
  local_14 = DAT_000d925c;
  uStack_10 = DAT_000d9260;
  uStack_c = _DAT_000d9264;
  FUN_0009dd22(&local_44,0);
  FUN_0008c110(&local_44,0);
  uVar2 = FUN_00069b64(&local_44);
  FUN_0009ef76(1);
  iVar1 = FUN_00069b64(&DAT_000d922c);
  if (iVar1 == 0) {
    param_1 = param_1 | uVar2;
  }
  else {
    param_1 = 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000100e0(param_1);
}
