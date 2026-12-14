// 功能：实现 WebRtc_InitBuffer：初始化、分配或创建对象并建立所需关联；调用 memset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：WebRtc_InitBuffer
// 地址：0x37296
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtc_InitBuffer(undefined4 *param_1)

{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[4] = 0;
    memset((void *)param_1[5],0,param_1[2] * param_1[3]);
    uVar1 = 0;
  }
  return uVar1;
}
