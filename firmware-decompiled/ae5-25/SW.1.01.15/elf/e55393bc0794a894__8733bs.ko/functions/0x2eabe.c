// 功能：将调用转交给 _alloc_mgtxmitframe。
// 名称：alloc_mgtxmitframe_once
// 地址：0x2eabe
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void alloc_mgtxmitframe_once
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _alloc_mgtxmitframe(param_1,1,param_3,param_4,param_4);
  return;
}
