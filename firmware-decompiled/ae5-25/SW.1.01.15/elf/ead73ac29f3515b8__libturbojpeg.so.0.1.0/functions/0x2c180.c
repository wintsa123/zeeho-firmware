// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002c180
// 地址：0x2c180
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0002c180(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;

  iVar6 = param_1[0x69];
  if (*(int *)(iVar6 + 8) == 0) {
    if ((param_1[0x15] != 0) && (param_1[0x22] == 0)) {
      if ((param_1[0x17] == 0) || (param_1[0x1b] == 0)) {
        if (param_1[0x19] == 0) {
          puVar4 = (undefined4 *)*param_1;
          puVar4[5] = 0x2e;
          (*(code *)*puVar4)(param_1);
        }
        else {
          param_1[0x73] = *(int *)(iVar6 + 0x40);
        }
      }
      else {
        param_1[0x73] = *(int *)(iVar6 + 0x44);
        *(undefined4 *)(iVar6 + 8) = 1;
      }
    }
    (**(code **)param_1[0x70])(param_1);
    (**(code **)(param_1[0x6b] + 8))(param_1);
    if (param_1[0x11] == 0) {
      if (*(int *)(iVar6 + 0x3c) == 0) {
        (**(code **)param_1[0x72])(param_1);
      }
      (**(code **)param_1[0x71])(param_1);
      if (param_1[0x15] != 0) {
        (**(code **)param_1[0x73])(param_1,*(undefined4 *)(iVar6 + 8));
      }
      if (*(int *)(iVar6 + 8) == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 3;
      }
      (**(code **)param_1[0x6c])(param_1,uVar2);
      (**(code **)param_1[0x6a])(param_1,0);
    }
  }
  else {
    puVar4 = (undefined4 *)param_1[0x73];
    *(undefined4 *)(iVar6 + 8) = 0;
    (*(code *)*puVar4)();
    (**(code **)param_1[0x6c])(param_1,2);
    (**(code **)param_1[0x6a])(param_1,2);
  }
  iVar3 = param_1[2];
  if (iVar3 != 0) {
    iVar1 = *(int *)(iVar6 + 8);
    iVar5 = *(int *)(iVar6 + 0x38);
    iVar6 = param_1[0x10];
    *(int *)(iVar3 + 0xc) = iVar5;
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = 2;
    }
    iVar5 = iVar5 + iVar1;
    *(int *)(iVar3 + 0x10) = iVar5;
    if ((iVar6 != 0) && (*(int *)(param_1[0x6d] + 0x14) == 0)) {
      if (param_1[0x1b] == 0) {
        iVar6 = 1;
      }
      else {
        iVar6 = 2;
      }
      *(int *)(iVar3 + 0x10) = iVar5 + iVar6;
    }
  }
  return;
}
