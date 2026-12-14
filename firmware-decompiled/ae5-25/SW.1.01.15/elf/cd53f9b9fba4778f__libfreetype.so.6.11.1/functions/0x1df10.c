// 功能：实现 FT_GlyphSlot_Own_Bitmap：处理相关业务逻辑；调用 FT_Bitmap_New、FT_Bitmap_Copy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_GlyphSlot_Own_Bitmap
// 地址：0x1df10
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_GlyphSlot_Own_Bitmap(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  if (((param_1 == (undefined4 *)0x0) || (param_1[0x12] != 0x62697473)) ||
     (*(int *)(param_1[0x27] + 4) << 0x1f < 0)) {
    iVar1 = 0;
  }
  else {
    FT_Bitmap_New(&local_30);
    iVar1 = FT_Bitmap_Copy(*param_1,param_1 + 0x13,&local_30);
    if (iVar1 == 0) {
      uVar2 = *(uint *)(param_1[0x27] + 4);
      param_1[0x13] = local_30;
      param_1[0x14] = uStack_2c;
      param_1[0x15] = uStack_28;
      param_1[0x16] = uStack_24;
      param_1[0x17] = local_20;
      param_1[0x18] = uStack_1c;
      *(uint *)(param_1[0x27] + 4) = uVar2 | 1;
    }
  }
  return iVar1;
}
