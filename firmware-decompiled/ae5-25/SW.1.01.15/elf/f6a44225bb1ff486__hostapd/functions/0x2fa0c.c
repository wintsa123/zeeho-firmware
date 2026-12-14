// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033f96、FUN_00034084、FUN_00033cfc、FUN_00033de6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002fa0c
// 地址：0x2fa0c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002fa0c(int param_1)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 local_28 [2];
  undefined1 local_20 [4];
  undefined1 local_1c;
  undefined1 local_18;
  undefined1 local_14;
  undefined1 local_10;
  undefined2 local_c;

  if (*(int *)(*(int *)(param_1 + 8) + 0x2d0) == 2) {
    iVar2 = FUN_00033f96(local_28);
    if ((iVar2 < 0) || (iVar2 = FUN_00034084(local_28[0],local_20), iVar2 < 0)) {
      return 0xffffffff;
    }
    if (*(int *)(param_1 + 0x594) == 0) {
      iVar2 = FUN_00033cfc(0x13);
      *(int *)(param_1 + 0x594) = iVar2;
      if (iVar2 == 0) {
        return 0xffffffff;
      }
      puVar3 = (undefined1 *)FUN_00033de6(iVar2,0x13);
    }
    else {
      puVar3 = *(undefined1 **)(*(int *)(param_1 + 0x594) + 8);
    }
    *puVar3 = 0x45;
    puVar3[1] = 0x11;
    puVar3[2] = 2;
    puVar3[4] = (char)((ushort)local_c >> 8);
    puVar3[3] = (char)local_c;
    puVar3[5] = local_10;
    puVar3[6] = local_14;
    puVar3[7] = local_18;
    puVar3[8] = local_1c;
    puVar3[9] = local_20[0];
    puVar3[0xb] = 0;
    puVar3[10] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
    puVar3[0xf] = 0;
    puVar3[0x10] = 0;
    puVar3[0x11] = 0;
    cVar1 = *(char *)(param_1 + 0x590);
    *(char *)(param_1 + 0x590) = cVar1 + '\x01';
    puVar3[0x12] = cVar1;
  }
  return 0;
}
