// 功能：功能未能确认；可见对 request_key_and_link、wait_for_key_construction 的调用。
// 名称：request_key_with_auxdata
// 地址：0xc05030d0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint request_key_with_auxdata(void)

{
  uint uVar1;
  uint uVar2;

  uVar1 = request_key_and_link();
  if ((uVar1 < 0xfffff001) && (uVar2 = wait_for_key_construction(uVar1,0), (int)uVar2 < 0)) {
    key_put(uVar1);
    return uVar2;
  }
  return uVar1;
}
