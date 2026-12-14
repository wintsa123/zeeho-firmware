// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c59c、FUN_00021c10、FUN_00021d0e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d336
// 地址：0x1d336
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0001d336(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if (param_2 != 0) {
    if ((param_2 == param_3) ||
       ((param_3 != 0 &&
        ((-1 < (int)((uint)*(byte *)(param_3 + 0x2c) << 0x1e) ||
         (param_1 != *(int *)(param_3 + 0x10))))))) {
      param_2 = 0;
    }
    else {
      iVar1 = FUN_0001c59c(param_1);
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
      }
      iVar1 = FUN_00021c10(param_2);
      if (iVar1 == 0) {
        if (((int)((uint)*(byte *)(param_2 + 0x2c) << 0x1e) < 0) &&
           (piVar2 = *(int **)(param_2 + 0x10), piVar2 != (int *)0x0)) {
          (**(code **)(*piVar2 + 0x18))(piVar2,param_2);
        }
        FUN_00021d0e(param_2 + 4);
        *(int *)(param_2 + 0x10) = param_1;
        *(byte *)(param_2 + 0x2c) = *(byte *)(param_2 + 0x2c) | 2;
        if ((param_3 == 0) || (iVar1 = *(int *)(param_3 + 0xc), iVar1 == 0)) {
          iVar1 = *(int *)(param_1 + 0x18);
          if (iVar1 != 0) {
            *(int *)(iVar1 + 0xc) = param_2;
          }
          *(int *)(param_2 + 8) = iVar1;
          if (*(int *)(param_1 + 0x14) == 0) {
            *(int *)(param_1 + 0x14) = param_2;
          }
          *(int *)(param_1 + 0x18) = param_2;
        }
        else {
          *(int *)(param_2 + 8) = param_3;
          *(int *)(param_2 + 0xc) = iVar1;
          *(int *)(*(int *)(param_3 + 0xc) + 8) = param_2;
          *(int *)(param_3 + 0xc) = param_2;
        }
      }
      else {
        iVar1 = *(int *)(param_2 + 0x14);
        if (iVar1 != 0) {
          iVar4 = iVar1;
          do {
            *(int *)(iVar4 + 0x10) = param_1;
            *(byte *)(iVar4 + 0x2c) = *(byte *)(iVar4 + 0x2c) | 2;
            iVar4 = *(int *)(iVar4 + 0xc);
          } while (iVar4 != 0);
          iVar4 = *(int *)(param_2 + 0x18);
          if ((param_3 == 0) || (iVar3 = *(int *)(param_3 + 0xc), iVar3 == 0)) {
            iVar3 = *(int *)(param_1 + 0x18);
            if (iVar3 != 0) {
              *(int *)(iVar3 + 0xc) = iVar1;
            }
            *(int *)(iVar1 + 8) = iVar3;
            if (*(int *)(param_1 + 0x14) == 0) {
              *(int *)(param_1 + 0x14) = iVar1;
            }
            *(int *)(param_1 + 0x18) = iVar4;
          }
          else {
            *(int *)(iVar1 + 8) = param_3;
            *(int *)(iVar4 + 0xc) = iVar3;
            *(int *)(*(int *)(param_3 + 0xc) + 8) = iVar4;
            *(int *)(param_3 + 0xc) = iVar1;
          }
          *(undefined4 *)(param_2 + 0x14) = 0;
          *(undefined4 *)(param_2 + 0x18) = 0;
        }
      }
    }
  }
  return param_2;
}
