// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b66c、FUN_00019fd8，使用字符串 "Duplicate node"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002b734
// 地址：0x2b734
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002b734(int *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;

  if (*param_1 != 0) {
    puVar1 = (uint *)FUN_0002b66c();
    puVar1 = (uint *)*puVar1;
    if (puVar1 != (uint *)0x0) {
      if ((*puVar1 != puVar1[1]) || (*param_2 != param_2[1])) {
        if (puVar1[1] <= *param_2) {
          uVar2 = puVar1[8];
          param_2[7] = (uint)puVar1;
          param_2[8] = uVar2;
          puVar1[8] = 0;
          *param_1 = (int)param_2;
          return;
        }
        if (param_2[1] <= *puVar1) {
          param_2[7] = puVar1[7];
          param_2[8] = (uint)puVar1;
          puVar1[7] = 0;
          *param_1 = (int)param_2;
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("Duplicate node");
    }
  }
  param_2[7] = 0;
  param_2[8] = 0;
  *param_1 = (int)param_2;
  return;
}
