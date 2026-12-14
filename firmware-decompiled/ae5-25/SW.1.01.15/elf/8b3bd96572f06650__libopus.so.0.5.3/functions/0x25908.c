// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00036c28，操作全局量 LAB_000259c2、LAB_00025a12，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00025908
// 地址：0x25908
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_00025908(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;

  iVar4 = *(int *)(param_1 + 0x11f8);
  iVar3 = (short)iVar4 * 1000;
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 0x11e4);
    if (*(int *)(param_1 + 0x11f4) <= *(int *)(param_1 + 0x11e4)) {
      iVar3 = *(int *)(param_1 + 0x11f4);
    }
    return iVar3 / 1000;
  }
  iVar2 = *(int *)(param_1 + 0x11e4);
  if (iVar2 < iVar3) {
    iVar1 = *(int *)(param_1 + 0x11ec);
    iVar5 = *(int *)(param_1 + 0x11f0);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x11ec);
    if (iVar1 < iVar3) {
      iVar5 = *(int *)(param_1 + 0x11f0);
    }
    else {
      iVar5 = *(int *)(param_1 + 0x11f0);
      if (iVar5 <= iVar3) {
        if (0xff < *(int *)(param_1 + 0x18)) {
          *(undefined4 *)(param_1 + 0x1c) = 0;
        }
        if ((*(int *)(param_1 + 0x11d0) == 0) && (*(int *)(param_2 + 0x3c) == 0)) {
          return iVar4;
        }
        iVar3 = (short)iVar4 * 1000;
        if (iVar3 <= *(int *)(param_1 + 0x11f4)) {
          if (iVar3 < *(int *)(param_1 + 0x11f4)) {
            if (*(int *)(param_2 + 0x3c) != 0) {
              bVar6 = iVar4 == 8;
              if (bVar6) {
                iVar4 = 0xc;
              }
              *(undefined4 *)(param_1 + 0x18) = 0;
              if (!bVar6) {
                iVar4 = 0x10;
              }
              *(undefined8 *)(param_1 + 0x10) = 0;
              *(undefined4 *)(param_1 + 0x1c) = 1;
              return iVar4;
            }
            if (*(int *)(param_1 + 0x1c) == 0) {
LAB_000259c2:
              iVar2 = *(int *)(param_2 + 0x34);
              *(undefined4 *)(param_2 + 0x54) = 1;
              iVar3 = FUN_00036c28(iVar2 * 5,*(int *)(param_2 + 0x18) + 5);
              *(int *)(param_2 + 0x34) = iVar2 - iVar3;
              return iVar4;
            }
          }
          else if (-1 < *(int *)(param_1 + 0x1c)) {
            return iVar4;
          }
          *(undefined4 *)(param_1 + 0x1c) = 1;
          return iVar4;
        }
        if (*(int *)(param_1 + 0x1c) == 0) {
          *(undefined4 *)(param_1 + 0x18) = 0x100;
          *(undefined8 *)(param_1 + 0x10) = 0;
          if (*(int *)(param_2 + 0x3c) != 0) goto LAB_00025a12;
        }
        else {
          if (*(int *)(param_2 + 0x3c) != 0) {
LAB_00025a12:
            *(undefined4 *)(param_1 + 0x1c) = 0;
            if (iVar4 == 0x10) {
              return 0xc;
            }
            return 8;
          }
          if (*(int *)(param_1 + 0x18) < 1) goto LAB_000259c2;
        }
        *(undefined4 *)(param_1 + 0x1c) = 0xfffffffe;
        return iVar4;
      }
    }
  }
  if (iVar1 <= iVar2) {
    iVar2 = iVar1;
  }
  if (iVar2 < iVar5) {
    iVar2 = iVar5;
  }
  return iVar2 / 1000;
}
