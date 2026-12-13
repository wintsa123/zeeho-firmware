// 功能：功能未能确认；可见将 param_3 写入 iVar2 偏移 0xc 处的操作。
// 名称：FUN_41ba79e6
// 地址：0x41ba79e6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba79e6(int param_1,float *param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;

  iVar2 = FUN_41bab3a0(*(undefined4 *)(param_1 + 0x14),0x1f,param_2,param_3 << 2,param_3);
  *(int *)(iVar2 + 0xc) = param_3;
  if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x14) + 0x30) << 0x1f) < 0) {
    if (param_3 != 1) {
      local_20 = *param_2;
      iVar2 = 1;
      local_1c = param_2[1];
      local_18 = local_20 + param_2[2];
      local_14 = local_1c + param_2[3];
      while (iVar2 < param_3) {
        fVar4 = param_2[4];
        iVar2 = iVar2 + 1;
        pfVar3 = param_2 + 4;
        fVar5 = param_2[5];
        if (fVar4 < local_20) {
          local_20 = fVar4;
        }
        if (fVar5 < local_1c) {
          local_1c = fVar5;
        }
        if (local_18 < fVar4 + param_2[6]) {
          local_18 = fVar4 + param_2[6];
        }
        pfVar1 = param_2 + 7;
        param_2 = pfVar3;
        if (local_14 < fVar5 + *pfVar1) {
          local_14 = fVar5 + *pfVar1;
        }
      }
      local_18 = local_18 - local_20;
      param_2 = &local_20;
      local_14 = local_14 - local_1c;
    }
    FUN_41baa2d0(*(int *)(param_1 + 0x14),param_2);
  }
  return;
}
