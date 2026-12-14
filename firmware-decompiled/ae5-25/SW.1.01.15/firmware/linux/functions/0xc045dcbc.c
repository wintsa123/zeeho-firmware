// 功能：解析任务统计监听器的 CPU 掩码字符串属性：按 nla 长度分配缓冲、复制属性字符串并用 bitmap_parselist 解析成位图，返回错误码。
// 名称：parse
// 地址：0xc045dcbc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 parse(ushort *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  uVar2 = 1;
  if (param_1 != (ushort *)0x0) {
    iVar3 = *param_1 - 4;
    if (iVar3 < 0x6b) {
      if (iVar3 < 1) {
        uVar2 = 0xffffffea;
      }
      else {
        iVar1 = __kmalloc(iVar3,0x24000c0,param_3,param_4,param_4);
        if (iVar1 == 0) {
          uVar2 = 0xfffffff4;
        }
        else {
          nla_strlcpy(iVar1,param_1,iVar3);
          uVar2 = bitmap_parselist(iVar1,param_2,1);
          kfree(iVar1);
        }
      }
    }
    else {
      uVar2 = 0xfffffff9;
    }
  }
  return uVar2;
}
