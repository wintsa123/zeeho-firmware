// 功能：实现 jpeg_read_scanlines：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：jpeg_read_scanlines
// 地址：0x23b00
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

int jpeg_read_scanlines(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int local_1c;

  iVar1 = param_1[5];
  if (iVar1 != 0xcd) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x14;
    puVar2[6] = iVar1;
    (*(code *)*puVar2)();
  }
  uVar3 = param_1[0x1d];
  if (uVar3 <= (uint)param_1[0x23]) {
    iVar1 = *param_1;
    *(undefined4 *)(iVar1 + 0x14) = 0x7b;
    (**(code **)(iVar1 + 4))(param_1,0xffffffff);
    return 0;
  }
  puVar2 = (undefined4 *)param_1[2];
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1[0x23];
    puVar2[2] = uVar3;
    (*(code *)*puVar2)(param_1);
  }
  local_1c = 0;
  (**(code **)(param_1[0x6a] + 4))(param_1,param_2,&local_1c,param_3);
  param_1[0x23] = param_1[0x23] + local_1c;
  return local_1c;
}
