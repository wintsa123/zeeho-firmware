// 功能：功能未能确认；可见对 find_next_iomem_res 的调用。
// 名称：walk_system_ram_res
// 地址：0xc04220e8
// 组件：Linux
// 反编译器：Ghidra 12.2

int walk_system_ram_res(uint param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                       undefined4 param_5,code *param_6)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_2c;

  if (param_3 <= param_1) {
    unaff_r4 = -1;
  }
  uStack_2c = 0x81000200;
  if (param_3 > param_1) {
    iVar2 = -1;
    uStack_38 = param_1;
    do {
      uStack_34 = param_3;
      iVar1 = find_next_iomem_res(&uStack_38,0,1);
      if (iVar1 != 0) {
        return iVar2;
      }
      iVar2 = (*param_6)(uStack_38,0,uStack_34,0,param_5);
      if (iVar2 != 0) {
        return iVar2;
      }
      uStack_38 = uStack_34 + 1;
      unaff_r4 = 0;
      iVar2 = 0;
    } while (uStack_38 < param_3);
  }
  return unaff_r4;
}
