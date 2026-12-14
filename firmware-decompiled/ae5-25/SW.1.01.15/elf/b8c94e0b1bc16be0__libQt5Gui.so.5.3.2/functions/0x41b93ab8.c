// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41b93a66、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b93ab8
// 地址：0x41b93ab8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b93ab8(float *param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;

  pfVar1 = param_1;
  if (param_1 != param_2) {
    while (pfVar1 = pfVar1 + 1, param_2 != pfVar1) {
      fVar2 = *pfVar1;
      if (*param_1 <= fVar2) {
        FUN_41b93a66();
      }
      else {
        if (param_1 != pfVar1) {
          memmove(param_1 + 1,param_1,(int)pfVar1 - (int)param_1);
        }
        *param_1 = fVar2;
      }
    }
  }
  return;
}
