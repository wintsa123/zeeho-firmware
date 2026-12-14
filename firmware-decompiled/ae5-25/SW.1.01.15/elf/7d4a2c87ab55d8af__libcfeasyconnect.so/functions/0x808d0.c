// 功能：打包摄像头电量显示参数：把 int 与 bool 合并为 64 位值返回（bool 置于高字节）。
// 名称：viewShowCameraBatt
// 地址：0x808d0
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseTheme::viewShowCameraBatt(int, bool) */

ulonglong BaseTheme::viewShowCameraBatt(int param_1,bool param_2)

{
  return (ulonglong)CONCAT14(param_2,param_1);
}
