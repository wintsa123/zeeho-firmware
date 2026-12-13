// 功能：功能未能确认；虚拟文件系统的读取路径（vfs_iter_read），调用 software_udf。
// 名称：vfs_iter_read
// 地址：0xc0491a58
// 组件：Linux
// 反编译器：Ghidra 12.2

int vfs_iter_read(int param_1,undefined4 param_2,undefined4 *param_3)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int aiStack_38 [3];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;

  if (*(int *)(*(int *)(param_1 + 0x14) + 0x10) == 0) {
    iVar2 = -0x16;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x1c);
    if ((uVar3 & 0x400) == 0) {
      uStack_20 = 0;
    }
    else {
      uStack_20 = 2;
    }
    if ((int)(uVar3 << 0xf) < 0) {
      uStack_20 = uStack_20 | 4;
    }
    if ((((int)(uVar3 << 0x13) < 0) ||
        (*(int *)(*(int *)(**(int **)(param_1 + 0x8c) + 0x1c) + 0x34) << 0x1b < 0)) ||
       (*(int *)(**(int **)(param_1 + 0x8c) + 0xc) << 0x1f < 0)) {
      uStack_20 = uStack_20 | 0x10;
    }
    aiStack_38[2] = *param_3;
    uStack_2c = param_3[1];
    if ((int)(uVar3 << 0xb) < 0) {
      uStack_20 = uStack_20 | 0x20;
    }
    uStack_28 = 0;
    aiStack_38[1] = 0;
    uStack_24 = 0;
    uStack_1c = 0;
    aiStack_38[0] = param_1;
    iVar2 = (**(code **)(*(int *)(param_1 + 0x14) + 0x10))(aiStack_38);
    if (iVar2 == -0x211) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0491ad4);
      (*pcVar1)();
    }
    if (0 < iVar2) {
      *param_3 = aiStack_38[2];
      param_3[1] = uStack_2c;
    }
  }
  return iVar2;
}
