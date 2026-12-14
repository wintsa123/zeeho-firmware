// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e0ee、FUN_0008da0e、FUN_0008c7e0、FUN_0002e05a、FUN_00020326，使用字符串 "ec2_smpl.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00065188
// 地址：0x65188
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00065188(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int local_10;
  undefined4 local_c;

  local_c = 0;
  iVar1 = FUN_0002e0ee(param_1 + 0x48,param_2);
  if (iVar1 != 0) {
    iVar1 = FUN_0008da0e(param_1 + 0x48,param_1 + 0x5c,6);
    if ((iVar1 == 6) || (iVar1 == 4)) {
      iVar1 = FUN_0008c7e0(param_1 + 0x74,param_3,param_1 + 0x5c);
      if (iVar1 != 0) {
        iVar2 = *(int *)(param_1 + 0x5c) + 0x1f;
        iVar1 = *(int *)(param_1 + 0x5c) + 0x3e;
        if (-1 < iVar2) {
          iVar1 = iVar2;
        }
        if (*(int *)(param_1 + 0x7c) < iVar1 >> 5) {
          iVar2 = *(int *)(param_1 + 0x5c) + 0x1f;
          iVar1 = *(int *)(param_1 + 0x5c) + 0x3e;
          if (-1 < iVar2) {
            iVar1 = iVar2;
          }
          iVar1 = FUN_0002e05a(param_1 + 0x74,iVar1 >> 5);
          bVar3 = iVar1 == 0;
        }
        else {
          bVar3 = param_1 == -0x74;
        }
        if (!bVar3) {
          for (local_10 = *(int *)(param_1 + 0x78); local_10 < *(int *)(param_1 + 0x7c);
              local_10 = local_10 + 1) {
            *(undefined4 *)(local_10 * 4 + *(int *)(param_1 + 0x74)) = 0;
          }
          iVar1 = FUN_0008c7e0(param_1 + 0x88,param_4,param_1 + 0x5c);
          if (iVar1 != 0) {
            iVar2 = *(int *)(param_1 + 0x5c) + 0x1f;
            iVar1 = *(int *)(param_1 + 0x5c) + 0x3e;
            if (-1 < iVar2) {
              iVar1 = iVar2;
            }
            if (*(int *)(param_1 + 0x90) < iVar1 >> 5) {
              iVar2 = *(int *)(param_1 + 0x5c) + 0x1f;
              iVar1 = *(int *)(param_1 + 0x5c) + 0x3e;
              if (-1 < iVar2) {
                iVar1 = iVar2;
              }
              iVar1 = FUN_0002e05a(param_1 + 0x88,iVar1 >> 5);
              bVar3 = iVar1 == 0;
            }
            else {
              bVar3 = param_1 == -0x88;
            }
            if (!bVar3) {
              for (local_10 = *(int *)(param_1 + 0x8c); local_10 < *(int *)(param_1 + 0x90);
                  local_10 = local_10 + 1) {
                *(undefined4 *)(local_10 * 4 + *(int *)(param_1 + 0x88)) = 0;
              }
              local_c = 1;
            }
          }
        }
      }
    }
    else {
      FUN_00020326(0x10,0xc3,0x83,"ec2_smpl.c",0xc6);
    }
  }
  return local_c;
}
