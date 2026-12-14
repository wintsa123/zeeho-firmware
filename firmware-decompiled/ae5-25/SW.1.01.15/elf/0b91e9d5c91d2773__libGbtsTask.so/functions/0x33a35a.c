// 功能：内嵌驱动 0x18e3c driver_onHciEvtBtVendor，补丁未完成且 HCI 事件匹配内部命令时，以类型 4 包装事件并检查已登记的回调。
// 名称：FUN_0033a35a
// 地址：0x33a35a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x28e3c。
void FUN_0033a35a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = driver_is_patch_done();
  if ((iVar1 == 0) && (iVar1 = FUN_00028b14(param_1), iVar1 != 0)) {
    FUN_00028d00(4,param_1,param_2);
    if (DAT_001386b0 != (code *)0x0) {
      (*DAT_001386b0)();
    }
  }
  return;
}
