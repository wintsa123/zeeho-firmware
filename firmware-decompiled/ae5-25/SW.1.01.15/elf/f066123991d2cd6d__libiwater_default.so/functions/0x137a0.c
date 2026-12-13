// 功能：功能未能确认；可见对 direct_debug_at_always、direct_messages_unimplemented 的调用。
// 名称：TEST_Render_Polygon
// 地址：0x137a0
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

void TEST_Render_Polygon(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint local_2c [2];

  if (0xd < direct_config[1]) {
    direct_debug_at_always
              (&PTR_s_IWater_Interface_0002b0e0,"%s( %p [%u] )\n","TEST_Render_Polygon",param_3,
               param_4);
  }
  local_2c[0] = (*(ushort *)(param_2 + 2) & 0xfff) << 0x10 | 0x2606 |
                (uint)(*(byte *)(param_2 + 3) >> 4) << 0x1c;
  if (((*direct_config & 0x10) == 0) && (DAT_0002b0dc != '\0')) {
    direct_messages_unimplemented("TEST_Render_Polygon","elements.c",0x46f);
    DAT_0002b0dc = '\0';
  }
  if (param_4 != 0) {
    iVar5 = (param_4 - 1U & 0xfffffffe) + 2;
    iVar4 = 0;
    do {
      while (0xd < direct_config[1]) {
        iVar1 = iVar4 * 4;
        iVar3 = iVar4 >> 1;
        iVar2 = iVar4 * 4;
        iVar4 = iVar4 + 2;
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_0002b0e0,"  -> %4d,%4d [%d]\n",
                   *(undefined4 *)(param_3 + iVar2),*(undefined4 *)(param_3 + 4 + iVar1),iVar3);
        if (iVar5 == iVar4) goto LAB_00013836;
      }
      iVar4 = iVar4 + 2;
    } while (iVar5 != iVar4);
  }
LAB_00013836:
  TEST_Render_Triangle(param_1,local_2c,param_3,param_4);
  return;
}
