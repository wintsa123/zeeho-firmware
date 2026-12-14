// 功能：实现 WebRtcVad_Create：初始化、分配或创建对象并建立所需关联；调用 malloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：WebRtcVad_Create
// 地址：0x2a39a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcVad_Create(undefined4 *param_1)

{
  void *pvVar1;

  if (param_1 != (undefined4 *)0x0) {
    pvVar1 = malloc(0x240);
    *param_1 = pvVar1;
    if (pvVar1 != (void *)0x0) {
      *(undefined2 *)((int)pvVar1 + 0x23c) = 0;
      return 0;
    }
  }
  return 0xffffffff;
}
