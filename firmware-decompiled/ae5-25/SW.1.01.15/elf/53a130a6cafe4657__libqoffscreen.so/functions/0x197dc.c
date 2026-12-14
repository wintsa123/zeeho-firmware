// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001a1a0、FUN_0001a254、FUN_00019e6c、FUN_00019ebc、QHashData::freeNode，操作全局量 DAT_000304a4，根据条件分支处理，包含循环遍历。
// 名称：FUN_000197dc
// 地址：0x197dc
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void FUN_000197dc(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  bool bVar5;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  int local_38;
  int local_34;
  undefined4 *local_30;
  undefined4 *local_2c;

  FUN_0001a1a0(auStack_40,param_1 + 0x1c);
  FUN_0001a254(&local_38,auStack_40);
  local_2c = (undefined4 *)(local_38 + 0x10 + *(int *)(local_38 + 0xc) * 4);
  for (local_30 = (undefined4 *)(local_38 + 0x10 + *(int *)(local_38 + 8) * 4); local_34 = 1,
      local_30 != local_2c; local_30 = local_30 + 1) {
    local_3c = *local_30;
    local_34 = 1;
    do {
      FUN_00019e6c(&DAT_000304a4);
      piVar1 = (int *)FUN_00019ebc(&DAT_000304a4,&local_3c,0);
      if ((*(int *)(*piVar1 + 0xc) == param_1) && (*(int *)((int)DAT_000304a4 + 0xc) != 0)) {
        FUN_00019e6c(&DAT_000304a4);
        puVar2 = (undefined4 *)FUN_00019ebc(&DAT_000304a4,&local_3c,0);
        if ((void *)*puVar2 != DAT_000304a4) {
          do {
            pvVar3 = *(void **)*puVar2;
            if (pvVar3 == DAT_000304a4) {
              bVar5 = false;
            }
            else {
              bVar5 = *(int *)((int)pvVar3 + 8) == ((undefined4 *)*puVar2)[2];
            }
            QHashData::freeNode(DAT_000304a4);
            *puVar2 = pvVar3;
            pvVar3 = DAT_000304a4;
            iVar4 = *(int *)((int)DAT_000304a4 + 0xc) + -1;
            *(int *)((int)DAT_000304a4 + 0xc) = iVar4;
          } while (bVar5);
          if ((iVar4 <= *(int *)((int)pvVar3 + 0x18) >> 3) &&
             (*(short *)((int)pvVar3 + 0x14) < *(short *)((int)pvVar3 + 0x16))) {
            QHashData::rehash((int)pvVar3);
          }
        }
      }
      local_34 = local_34 + -1;
    } while (local_34 != 0);
  }
  FUN_00019d5c(&local_38);
  local_38 = *(int *)(param_1 + 0x1c);
  *(undefined4 **)(param_1 + 0x1c) = &QHashData::shared_null;
  FUN_00019d2c(&local_38);
  FUN_00019d5c(auStack_40);
  return;
}
