// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00332b4c
// 地址：0x332b4c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_00332b4c(int *param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined8 *puVar3;

  if (param_2 == 0) {
    puVar3 = (undefined8 *)*param_1;
    if (7 < param_1[1] - (int)puVar3) {
      *param_1 = (int)(puVar3 + 1);
      uVar2 = (uint)((ulonglong)*puVar3 >> 0x20);
      return uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
             uVar2 >> 0x18;
    }
  }
  else {
    puVar1 = (uint *)*param_1;
    if (7 < param_1[1] - (int)puVar1) {
      *param_1 = (int)(puVar1 + 2);
      return *puVar1;
    }
  }
  return 0;
}
