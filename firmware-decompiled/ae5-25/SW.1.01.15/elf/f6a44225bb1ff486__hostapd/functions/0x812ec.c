// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、timer、FUN_00032538、FUN_0003247e，使用字符串 "HT: Start 20->40 MHz transition timer (%d sec…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000812ec
// 地址：0x812ec
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000812ec(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  if ((int)((uint)*(byte *)(param_2 + 0x4d) << 0x1a) < 0) {
    *(byte *)(param_2 + 0x4d) = *(byte *)(param_2 + 0x4d) & 0xdf;
    iVar2 = *(int *)(param_1 + 0x498) + -1;
    *(int *)(param_1 + 0x498) = iVar2;
    if (((iVar2 == 0) && ((int)((uint)*(ushort *)(*(int *)(param_1 + 0xc) + 0x11c) << 0x1e) < 0)) &&
       (uVar1 = *(uint *)(param_1 + 0x438) & 0x100, uVar1 != 0)) {
      iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0x130) * 5;
      FUN_000337a0(2,"HT: Start 20->40 MHz transition timer (%d seconds)",iVar2,uVar1,param_1,
                   param_2);
      FUN_00032538(0x80ca5,param_1,0);
      FUN_0003247e(iVar2,0,0x80ca5,param_1,0);
    }
  }
  return;
}
