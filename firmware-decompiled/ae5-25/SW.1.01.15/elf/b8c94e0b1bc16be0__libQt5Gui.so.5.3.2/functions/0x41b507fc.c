// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：glyphIndexes
// 地址：0x41b507fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGlyphRun::glyphIndexes() const */

void QGlyphRun::glyphIndexes(void)

{
  uint *puVar1;
  undefined4 *in_r0;
  int *in_r1;
  int iVar2;
  uint uVar3;
  uint *local_1c [2];

  iVar2 = *in_r1;
  if (*(int *)(iVar2 + 0x24) == *(int *)(iVar2 + 4) + *(int *)(*(int *)(iVar2 + 4) + 0xc)) {
    FUN_41af53a2();
  }
  else {
    uVar3 = *(uint *)(iVar2 + 0x28);
    if ((int)uVar3 < 1) {
      local_1c[0] = &QArrayData::shared_null;
    }
    else {
      local_1c[0] = (uint *)FUN_41af5396(uVar3,0);
      local_1c[0][1] = uVar3;
      memset((void *)((int)local_1c[0] + local_1c[0][3]),0,uVar3 << 2);
    }
    if (1 < *local_1c[0]) {
      if ((local_1c[0][2] & 0x7fffffff) == 0) {
        local_1c[0] = (uint *)FUN_41af5396(0,2);
      }
      else {
        FUN_41af5430(local_1c,local_1c[0][1],local_1c[0][2] & 0x7fffffff,0);
      }
    }
    memcpy((void *)(local_1c[0][3] + (int)local_1c[0]),*(void **)(*in_r1 + 0x24),
           *(int *)(*in_r1 + 0x28) << 2);
    puVar1 = local_1c[0];
    local_1c[0] = &QArrayData::shared_null;
    *in_r0 = puVar1;
    FUN_41af537c(local_1c);
  }
  return;
}
