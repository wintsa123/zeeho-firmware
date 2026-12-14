// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Bitmap_New、FT_Bitmap_Copy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001e550
// 地址：0x1e550
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e550(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;

  if (*(int *)(param_2 + 0x48) != 0x62697473) {
    return 0x12;
  }
  iVar5 = *(int *)(param_2 + 0x9c);
  uVar1 = *(undefined4 *)(param_2 + 0x68);
  uVar4 = *param_1;
  uVar2 = *(uint *)(iVar5 + 4);
  param_1[5] = *(undefined4 *)(param_2 + 100);
  param_1[6] = uVar1;
  if ((int)(uVar2 << 0x1f) < 0) {
    uVar1 = *(undefined4 *)(param_2 + 0x50);
    uVar4 = *(undefined4 *)(param_2 + 0x54);
    uVar3 = *(undefined4 *)(param_2 + 0x58);
    param_1[7] = *(undefined4 *)(param_2 + 0x4c);
    param_1[8] = uVar1;
    param_1[9] = uVar4;
    param_1[10] = uVar3;
    uVar1 = *(undefined4 *)(param_2 + 0x60);
    param_1[0xb] = *(undefined4 *)(param_2 + 0x5c);
    param_1[0xc] = uVar1;
    *(uint *)(iVar5 + 4) = uVar2 & 0xfffffffe;
    return 0;
  }
  FT_Bitmap_New(param_1 + 7);
  uVar1 = FT_Bitmap_Copy(uVar4,param_2 + 0x4c,param_1 + 7,param_4);
  return uVar1;
}
