// 功能：同步就绪且字段变化时更新 0x20006a45 的位 6 至 7，提交指示灯信号 0x10。同字节的位 4 至 5 由 0x802b890 更新。
// 名称：FUN_0802b8d0
// 地址：0x802b8d0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802b8d0(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (param_1 != DAT_20006a45 >> 6) {
      DAT_20006a45 = DAT_20006a45 & 0x3f | (byte)((param_1 & 3) << 6);
      FUN_0802af30(0x10);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
