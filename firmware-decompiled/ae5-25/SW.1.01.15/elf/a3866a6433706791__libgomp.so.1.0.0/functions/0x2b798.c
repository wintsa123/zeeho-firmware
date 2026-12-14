// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b66c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002b798
// 地址：0x2b798
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002b798(uint *param_1,uint *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;

  if (*param_1 == 0) {
    return;
  }
  puVar1 = (undefined4 *)FUN_0002b66c();
  puVar3 = (uint *)*puVar1;
  if (puVar3 != (uint *)0x0) {
    if (((*puVar3 == puVar3[1]) && (*param_2 == param_2[1])) ||
       ((*param_2 < puVar3[1] && (*puVar3 < param_2[1])))) {
      uVar4 = puVar3[7];
      uVar2 = puVar3[8];
      if (uVar4 == 0) {
        *param_1 = uVar2;
        return;
      }
      *param_1 = uVar4;
      if (uVar2 != 0) {
        do {
          uVar5 = uVar4;
          uVar4 = *(uint *)(uVar5 + 0x20);
        } while (uVar4 != 0);
        *(uint *)(uVar5 + 0x20) = uVar2;
      }
    }
  }
  return;
}
