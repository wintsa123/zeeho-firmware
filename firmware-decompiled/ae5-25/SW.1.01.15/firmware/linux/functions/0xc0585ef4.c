// 功能：类属性的 sysfs store 包装：取 class 的 store 回调并以 class 对象指针转发写入，缺回调返回 -EIO。
// 名称：class_attr_store
// 地址：0xc0585ef4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 class_attr_store(int param_1,int param_2)

{
  undefined4 uVar1;

  if (*(code **)(param_2 + 0xc) == (code *)0x0) {
    return 0xfffffffb;
  }
                    /* WARNING: Could not recover jumptable at 0xc0585f02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_2 + 0xc))(*(undefined4 *)(param_1 + 0xac));
  return uVar1;
}
