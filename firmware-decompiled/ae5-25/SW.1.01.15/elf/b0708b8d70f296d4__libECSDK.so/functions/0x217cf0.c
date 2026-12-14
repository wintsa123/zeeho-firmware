// 功能：实现 UI_new：初始化、分配或创建对象并建立所需关联；操作全局量 LAB_000e5b4c，返回处理结果。
// 名称：UI_new
// 地址：0x217cf0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UI * UI_new(void)

{
  UI *pUVar1;

  pUVar1 = (UI *)(*(code *)&LAB_000e5b4c)(0);
  return pUVar1;
}
