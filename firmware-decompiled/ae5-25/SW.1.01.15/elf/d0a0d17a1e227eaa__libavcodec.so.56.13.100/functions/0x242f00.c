// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_00242f00
// 地址：0x242f00
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00242f00(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  undefined1 auStack_12c [12];
  short local_120 [64];
  short local_a0 [68];

  *(undefined4 *)(param_1 + 0x10b8) = 0;
  (**(code **)(param_1 + 0xb80))(local_120);
  memcpy(local_a0,local_120,0x80);
  uVar1 = (**(code **)(param_1 + 0x1814))
                    (param_1,local_120,0,*(undefined4 *)(param_1 + 0x788),auStack_12c);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  (**(code **)(param_1 + 0x180c))(param_1,local_120,0,*(undefined4 *)(param_1 + 0x788));
  FUN_00311840(local_120);
  iVar2 = 0;
  psVar3 = local_120;
  do {
    psVar4 = psVar3 + 1;
    iVar2 = ((int)*psVar3 - (int)psVar3[0x40]) * ((int)*psVar3 - (int)psVar3[0x40]) + iVar2;
    psVar3 = psVar4;
  } while (local_a0 != psVar4);
  return iVar2;
}
