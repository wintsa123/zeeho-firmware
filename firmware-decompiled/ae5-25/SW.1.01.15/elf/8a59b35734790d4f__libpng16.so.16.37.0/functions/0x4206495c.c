// 功能：实现 png_set_bKGD：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。
// 名称：png_set_bKGD
// 地址：0x4206495c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_bKGD(int param_1,int param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;

  if (param_1 == 0 || (param_2 == 0 || param_3 == (undefined4 *)0x0)) {
    return;
  }
  uVar2 = param_3[1];
  uVar1 = *(undefined2 *)(param_3 + 2);
  *(undefined4 *)(param_2 + 0xaa) = *param_3;
  *(undefined4 *)(param_2 + 0xae) = uVar2;
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x20;
  *(undefined2 *)(param_2 + 0xb2) = uVar1;
  return;
}
