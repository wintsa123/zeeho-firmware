// 功能：实现 jpeg_read_raw_data：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：jpeg_read_raw_data
// 地址：0x24064
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

uint jpeg_read_raw_data(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;

  iVar3 = param_1[5];
  if (iVar3 != 0xce) {
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 0x14;
    puVar1[6] = iVar3;
    (*(code *)*puVar1)();
  }
  uVar2 = param_1[0x1d];
  if (uVar2 <= (uint)param_1[0x23]) {
    iVar3 = *param_1;
    *(undefined4 *)(iVar3 + 0x14) = 0x7b;
    pcVar4 = *(code **)(iVar3 + 4);
    (*pcVar4)(param_1,0xffffffff,0x7b,pcVar4,param_4);
    return 0;
  }
  puVar1 = (undefined4 *)param_1[2];
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_1[0x23];
    puVar1[2] = uVar2;
    (*(code *)*puVar1)(param_1);
  }
  uVar2 = param_1[0x4f] * param_1[0x4e];
  if (param_3 < uVar2) {
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 0x17;
    (*(code *)*puVar1)(param_1);
  }
  iVar3 = (**(code **)(param_1[0x6b] + 0xc))(param_1,param_2);
  if (iVar3 == 0) {
    return 0;
  }
  param_1[0x23] = param_1[0x23] + uVar2;
  return uVar2;
}
