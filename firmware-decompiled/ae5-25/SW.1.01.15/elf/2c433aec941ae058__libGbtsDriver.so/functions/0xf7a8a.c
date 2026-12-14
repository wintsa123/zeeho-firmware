// 功能：QCA6125 补丁 0x3240a，查询通道 0 缓冲区，用 0x1aa4 作为长度调用初始化入口，登记缓冲区后清除三个共享字段。
// 名称：FUN_000f7a8a
// 地址：0xf7a8a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3240a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f7a8a(void)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = (*(code *)*_DAT_0003273c)(0);
  if (iVar2 != 0) {
    iVar2 = (*(code *)*_DAT_00032740)(0);
    iVar2 = iVar2 + _DAT_00032744;
    func_0x000554e8(iVar2,_DAT_00032748);
    (*(code *)*_DAT_00032754)(_DAT_00032750,_DAT_0003274c,10,10,iVar2,0);
  }
  puVar1 = _DAT_00032758;
  *_DAT_00032758 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  return;
}
