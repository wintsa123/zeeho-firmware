// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001700c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00016690
// 地址：0x16690
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00016690(uint *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = *param_1;
  uVar1 = param_2 + uVar3;
  if (uVar1 < 0x801) {
    if (uVar3 < uVar1) {
      do {
        uVar3 = uVar3 * 2;
      } while (uVar3 < uVar1);
      *param_1 = uVar3;
    }
  }
  else {
    uVar3 = uVar1 + 0x7ff & 0xfffff800;
    *param_1 = uVar3;
  }
  if (uVar3 < 0x20) {
    iVar2 = 0x80;
    *param_1 = 0x20;
  }
  else {
    iVar2 = uVar3 << 2;
  }
  uVar1 = FUN_0001700c(param_1[2],iVar2,1);
  param_1[2] = uVar1;
  return;
}
