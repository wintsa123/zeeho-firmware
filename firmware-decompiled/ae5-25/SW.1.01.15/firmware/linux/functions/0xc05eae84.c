// 功能：打开 /proc/driver/rtc：从 PDE_DATA 取得 rtc_device，try_module_get 增加引用后调用 single_open 绑定 rtc_proc_show，失败时释放引用。
// 名称：rtc_proc_open
// 地址：0xc05eae84
// 组件：Linux
// 反编译器：Ghidra 12.2

int rtc_proc_open(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = PDE_DATA();
  iVar2 = try_module_get(*(undefined4 *)(iVar1 + 0x138));
  if (iVar2 == 0) {
    iVar2 = -0x13;
  }
  else {
    iVar3 = single_open(param_2,0xc05eaec5,iVar1);
    iVar2 = 0;
    if (iVar3 != 0) {
      module_put(*(undefined4 *)(iVar1 + 0x138));
      return iVar3;
    }
  }
  return iVar2;
}
