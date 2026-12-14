// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e0ee、FUN_0002e05a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00064fd8
// 地址：0x64fd8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00064fd8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  int local_c;

  iVar1 = FUN_0002e0ee(param_1 + 0x48,param_2 + 0x48);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0002e0ee(param_1 + 0x74,param_2 + 0x74);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      iVar1 = FUN_0002e0ee(param_1 + 0x88,param_2 + 0x88);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 0x5c);
        *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x60);
        *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_2 + 100);
        *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_2 + 0x68);
        *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_2 + 0x6c);
        *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 0x70);
        iVar3 = *(int *)(param_1 + 0x5c) + 0x1f;
        iVar1 = *(int *)(param_1 + 0x5c) + 0x3e;
        if (-1 < iVar3) {
          iVar1 = iVar3;
        }
        if (*(int *)(param_1 + 0x7c) < iVar1 >> 5) {
          iVar3 = *(int *)(param_1 + 0x5c) + 0x1f;
          iVar1 = *(int *)(param_1 + 0x5c) + 0x3e;
          if (-1 < iVar3) {
            iVar1 = iVar3;
          }
          iVar1 = FUN_0002e05a(param_1 + 0x74,iVar1 >> 5);
          bVar4 = iVar1 == 0;
        }
        else {
          bVar4 = param_1 == -0x74;
        }
        if (bVar4) {
          uVar2 = 0;
        }
        else {
          iVar3 = *(int *)(param_1 + 0x5c) + 0x1f;
          iVar1 = *(int *)(param_1 + 0x5c) + 0x3e;
          if (-1 < iVar3) {
            iVar1 = iVar3;
          }
          if (*(int *)(param_1 + 0x90) < iVar1 >> 5) {
            iVar3 = *(int *)(param_1 + 0x5c) + 0x1f;
            iVar1 = *(int *)(param_1 + 0x5c) + 0x3e;
            if (-1 < iVar3) {
              iVar1 = iVar3;
            }
            iVar1 = FUN_0002e05a(param_1 + 0x88,iVar1 >> 5);
            bVar4 = iVar1 == 0;
          }
          else {
            bVar4 = param_1 == -0x88;
          }
          if (bVar4) {
            uVar2 = 0;
          }
          else {
            for (local_c = *(int *)(param_1 + 0x78); local_c < *(int *)(param_1 + 0x7c);
                local_c = local_c + 1) {
              *(undefined4 *)(local_c * 4 + *(int *)(param_1 + 0x74)) = 0;
            }
            for (local_c = *(int *)(param_1 + 0x8c); local_c < *(int *)(param_1 + 0x90);
                local_c = local_c + 1) {
              *(undefined4 *)(local_c * 4 + *(int *)(param_1 + 0x88)) = 0;
            }
            uVar2 = 1;
          }
        }
      }
    }
  }
  return uVar2;
}
