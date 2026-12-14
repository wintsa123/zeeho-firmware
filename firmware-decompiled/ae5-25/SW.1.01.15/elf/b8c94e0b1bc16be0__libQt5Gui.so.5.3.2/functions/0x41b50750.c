// 功能：实现 positions：处理相关业务逻辑；调用 QGlyphRun::positions、FUN_41ad9c76、FUN_41b508e8、FUN_41b22b20、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：positions
// 地址：0x41b50750
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGlyphRun::positions() const */

void QGlyphRun::positions(void)

{
  undefined4 *in_r0;
  int *in_r1;
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint *local_1c [2];

  iVar1 = *in_r1;
  if (*(int *)(iVar1 + 0x2c) == *(int *)(iVar1 + 8) + *(int *)(*(int *)(iVar1 + 8) + 0xc)) {
    FUN_41ad9c76();
  }
  else {
    uVar4 = *(uint *)(iVar1 + 0x30);
    if ((int)uVar4 < 1) {
      local_1c[0] = &QArrayData::shared_null;
    }
    else {
      local_1c[0] = (uint *)FUN_41b508e8(uVar4,0);
      uVar2 = local_1c[0][3];
      local_1c[0][1] = uVar4;
      for (puVar3 = (undefined4 *)((int)local_1c[0] + uVar2);
          puVar3 != (undefined4 *)((int)local_1c[0] + uVar2 + uVar4 * 8); puVar3 = puVar3 + 2) {
        *puVar3 = 0;
        puVar3[1] = 0;
      }
    }
    if (1 < *local_1c[0]) {
      if ((local_1c[0][2] & 0x7fffffff) == 0) {
        local_1c[0] = (uint *)FUN_41b508e8(0,2);
      }
      else {
        FUN_41b22b20(local_1c,local_1c[0][1],local_1c[0][2] & 0x7fffffff,0);
      }
    }
    memcpy((void *)(local_1c[0][3] + (int)local_1c[0]),*(void **)(*in_r1 + 0x2c),
           *(int *)(*in_r1 + 0x30) << 3);
    *in_r0 = local_1c[0];
    local_1c[0] = &QArrayData::shared_null;
    FUN_41ad9e1c(local_1c);
  }
  return;
}
