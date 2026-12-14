// 功能：音频数据就绪时输出类型与数据，长度由记录长度扣除头部后得到，最多 31 字节。
// 名称：FUN_0803084c
// 地址：0x803084c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0803084c(undefined1 *param_1)

{
  int iVar1;
  undefined1 uVar2;

  if (DAT_20006ca4 == '\x01') {
    if (DAT_20006c3c == '\x01') {
      *param_1 = DAT_20006c38;
      if (DAT_20006c85 < 0x23) {
        iVar1 = DAT_20006c85 - 3;
      }
      else {
        iVar1 = 0x1f;
      }
      FUN_0802028c(param_1 + 1,0x20006c87,iVar1);
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
