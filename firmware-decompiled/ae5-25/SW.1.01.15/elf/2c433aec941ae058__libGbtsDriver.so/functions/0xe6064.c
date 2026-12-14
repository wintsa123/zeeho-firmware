// 功能：QCA6125 补丁 0x209e4，调用多个安装函数，按顺序把补丁内的 Thumb 指针写入回调表。
// 名称：FUN_000e6064
// 地址：0xe6064
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x209e4 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e6064(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 in_r3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  iVar2 = _DAT_00020c50;
  uVar5 = 0;
  *_DAT_00020c4c = *_DAT_00020c4c - _DAT_00020c50;
  func_0x00020c80(_DAT_00020c58,_DAT_00020c54 & 0xffff,iVar2,in_r3,in_r3);
  *(undefined4 *)(_DAT_00020c60 + 0x14) = _DAT_00020c5c;
  *(undefined1 *)(_DAT_00020c64 + 0xc) = 0;
  uVar7 = _DAT_00020c68 + _DAT_00020c6c + _DAT_00020c70;
  uVar1 = 1 << ((_DAT_00020c68 & 0x7ffff) >> 0xf);
  if (_DAT_00020c68 < uVar7) {
    iVar2 = (uVar7 - _DAT_00020c68) + _DAT_00020c74;
    iVar2 = ((uint)(iVar2 >> 0x1f) >> 0x11) + iVar2;
    bVar8 = (iVar2 >> 0xf & 1U) != 0;
    uVar6 = 0;
    if (bVar8) {
      uVar6 = uVar1;
    }
    uVar5 = (ushort)uVar6;
    uVar3 = (uint)bVar8;
    for (iVar2 = iVar2 >> 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      uVar4 = uVar3 * 0x8000 + _DAT_00020c68;
      uVar6 = 1 << ((uVar4 + 0x8000 & 0x7ffff) >> 0xf) | 1 << ((uVar4 & 0x7ffff) >> 0xf) | uVar6;
      uVar5 = (ushort)uVar6;
      uVar3 = uVar3 + 2;
    }
  }
  if ((_DAT_00020c68 & 0x7fff) != 0) {
    uVar5 = uVar5 & ~(ushort)uVar1;
  }
  if ((uVar7 & 0x7fff) != 0) {
    uVar5 = uVar5 & ~(ushort)(1 << ((uVar7 & 0x7ffff) >> 0xf));
  }
  *(uint *)(_DAT_00020c78 + 8) = (uint)uVar5;
  *(uint *)(_DAT_00020c7c + 4) = *(uint *)(_DAT_00020c7c + 4) & 0x1e | 0x10;
  FUN_000e7db4();
  func_0x0002321a();
  func_0x00024330();
  func_0x000241ac();
  func_0x0002442c();
  func_0x00026f1e();
  func_0x00024d72();
  func_0x00027962();
  func_0x000275d6();
  func_0x00027b9a();
  func_0x00027dba();
  func_0x00027fd6();
  func_0x000280e4();
  func_0x0002817a();
  func_0x00055390();
  func_0x00029a98();
  func_0x000288a8();
  func_0x000297a6();
  func_0x00029df2();
  func_0x00029d46();
  FUN_000efd54();
  func_0x0002c338();
  func_0x0002de70();
  func_0x00029ede();
  func_0x00031d2c();
  func_0x00031b7e();
  func_0x0002e014();
  func_0x0002f5b6();
  func_0x0003088c();
  func_0x000304c2();
  func_0x00030b50();
  func_0x0002a7da();
  func_0x00031a04();
  func_0x00031ad8();
  func_0x0002f632();
  func_0x00029e54();
  func_0x0002fca4();
  func_0x0002aace();
  func_0x0002aa0c();
  func_0x0002f496();
  func_0x0002f854();
  func_0x00031c98();
  func_0x00031d9c();
  func_0x00031dce();
  func_0x00031e3e();
  func_0x000322c0();
  func_0x00030cd0();
  func_0x00033cb0();
  func_0x00033e4c();
  func_0x00034580();
  func_0x00031e16();
  func_0x00038ca8();
  func_0x00039c98();
  func_0x00039e4c();
  func_0x00037ca0();
  func_0x0003e0d0();
  func_0x00038166();
  func_0x0003a936();
  func_0x00041676();
  func_0x0003b940();
  func_0x0003cd9e();
  func_0x0003dd8c();
  func_0x0003e308();
  func_0x0003e386();
  func_0x0003ed62();
  func_0x0003f000();
  func_0x0003f63c();
  func_0x00040af4();
  func_0x00041506();
  func_0x000422d2();
  func_0x000428ac();
  func_0x00042f68();
  func_0x00043044();
  func_0x000432ec();
  func_0x00043b08();
  func_0x00043706();
  func_0x000440fc();
  func_0x00044296();
  func_0x0004473a();
  func_0x00044238();
  func_0x00037e88();
  func_0x00053fa2();
  func_0x000447ae();
  func_0x00045568();
  func_0x0004e7fc();
  FUN_0010e1b2();
  func_0x00050430();
  func_0x00050936();
  func_0x00050a3e();
  func_0x00050a54();
  func_0x00050c4c();
  func_0x00052154();
  func_0x00053e90();
  func_0x000546ec();
  func_0x000540dc();
  func_0x00054240();
  func_0x0005463e();
  func_0x0005473c();
  func_0x000548b6();
  func_0x0005499e();
  func_0x000549fa();
  func_0x00054a7e();
  func_0x00054c04();
  func_0x00054d16();
  func_0x00054d6c();
  func_0x0005517e();
  func_0x00054ddc();
  func_0x0005529a();
  func_0x00054e50();
  func_0x000552e8();
  return;
}
