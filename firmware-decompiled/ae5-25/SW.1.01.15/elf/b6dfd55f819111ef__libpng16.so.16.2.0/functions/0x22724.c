// 功能：实现 png_set_sBIT：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。
// 名称：png_set_sBIT
// 地址：0x22724
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_sBIT(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != (undefined4 *)0x0)) {
    uVar1 = *param_3;
    *(undefined1 *)(param_2 + 0x98) = *(undefined1 *)(param_3 + 1);
    *(undefined4 *)(param_2 + 0x94) = uVar1;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 2;
  }
  return;
}
