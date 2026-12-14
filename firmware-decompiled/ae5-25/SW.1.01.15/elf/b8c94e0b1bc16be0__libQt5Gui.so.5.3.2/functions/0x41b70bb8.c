// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QVectorPath::~QVectorPath，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b70bb8
// 地址：0x41b70bb8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b70bb8(int param_1,float *param_2)

{
  int iVar1;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float *local_30;
  undefined4 local_2c;
  undefined4 uStack_28;

  local_54 = *param_2;
  local_34 = 0;
  local_30 = &local_54;
  local_50 = param_2[1];
  local_4c = local_54 + param_2[2];
  local_2c = 4;
  uStack_28 = 0x11;
  local_40 = local_50 + param_2[3];
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    iVar1 = iVar1 + -4;
  }
  local_48 = local_50;
  local_44 = local_4c;
  local_3c = local_54;
  local_38 = local_40;
  (**(code **)(**(int **)(param_1 + 0x14) + 0x60))
            (*(int **)(param_1 + 0x14),(QVectorPath *)&local_34,iVar1 + 0x28);
  QVectorPath::~QVectorPath((QVectorPath *)&local_34);
  return;
}
