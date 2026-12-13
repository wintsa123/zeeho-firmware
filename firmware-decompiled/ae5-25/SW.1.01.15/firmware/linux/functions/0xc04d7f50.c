// 功能：功能未能确认。
// 名称：fat12_ent_get
// 地址：0xc04d7f50
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fat12_ent_get(int *param_1)

{
  uint uVar1;

  if (*param_1 << 0x1f < 0) {
    uVar1 = (uint)*(byte *)param_1[2] << 4 | (uint)(*(byte *)param_1[1] >> 4);
    if (0xff6 < uVar1) {
      uVar1 = 0xfffffff;
    }
    return uVar1;
  }
  uVar1 = CONCAT11(*(undefined1 *)param_1[2],*(undefined1 *)param_1[1]) & 0xfff;
  if (0xff6 < uVar1) {
    uVar1 = 0xfffffff;
  }
  return uVar1;
}
