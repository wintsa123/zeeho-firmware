// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012cc0、FUN_00012d90、FUN_00012dc2、FUN_00012e2a，操作全局量 LAB_00013a98、LAB_00013a8c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000139b0
// 地址：0x139b0
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

int FUN_000139b0(int *param_1,undefined1 *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  uint local_10;

  for (local_10 = 0; local_10 < param_3; local_10 = local_10 + 1) {
    iVar2 = FUN_00012cc0(param_1[1],param_2[local_10]);
    if (iVar2 == 2) {
      param_1[2] = 1;
      break;
    }
    if (iVar2 == 0) {
      uVar3 = FUN_00012d90(param_1[1]);
      if (local_10 == 0) {
        *(undefined1 *)((int)param_1 + 0x2d) = *param_2;
        FUN_00012dc2(param_1 + 3,param_1 + 0xb,uVar3);
      }
      else {
        FUN_00012dc2(param_1 + 3,param_2 + (local_10 - 1),uVar3);
      }
    }
  }
  *(undefined1 *)(param_1 + 0xb) = param_2[param_3 - 1];
  if (param_1[2] != 0) goto LAB_00013a98;
  iVar2 = FUN_00012e2a(param_1 + 3);
  if (iVar2 == 0) {
LAB_00013a8c:
    bVar1 = false;
  }
  else {
    fVar4 = (float)(**(code **)(*param_1 + 0x18))(param_1);
    if (fVar4 <= 0.95) goto LAB_00013a8c;
    bVar1 = true;
  }
  if (bVar1) {
    param_1[2] = 1;
  }
LAB_00013a98:
  return param_1[2];
}
