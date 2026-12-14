// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41b93a86、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b93b02
// 地址：0x41b93b02
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b93b02(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  float fVar4;

  puVar2 = param_1;
  if (param_1 != param_2) {
    while (puVar1 = puVar2 + 2, param_2 != puVar1) {
      fVar4 = (float)puVar2[3];
      puVar2 = puVar1;
      if ((float)param_1[1] <= fVar4) {
        FUN_41b93a86();
      }
      else {
        uVar3 = *puVar1;
        if (param_1 != puVar1) {
          memmove(param_1 + 2,param_1,(int)puVar1 - (int)param_1);
        }
        param_1[1] = fVar4;
        *param_1 = uVar3;
      }
    }
  }
  return;
}
