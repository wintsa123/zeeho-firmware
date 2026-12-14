// 功能：实现 TEST_Render_Circle：检查条件或比较数据并返回判断结果；调用 direct_debug_at_always、s、direct_messages_unimplemented、TEST_Render_Rectangle，使用字符串 "%s( %p [%u] ) "，并访问全局量 PTR_s_IWater_Interface_0002b0e0，根据条件分支处理。
// 名称：TEST_Render_Circle
// 地址：0x138a8
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

void TEST_Render_Circle(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint auStack_40 [7];

  uVar6 = (param_4 << 2) / 3;
  iVar1 = -(uVar6 * 4 + 7 & 0xfffffff8);
  piVar7 = (int *)((int)auStack_40 + iVar1 + 8);
  auStack_40[2] = param_3;
  auStack_40[3] = param_2;
  if (0xd < direct_config[1]) {
    *(uint *)((int)auStack_40 + iVar1) = param_4;
    direct_debug_at_always
              (&PTR_s_IWater_Interface_0002b0e0,"%s( %p [%u] )\n","TEST_Render_Circle",param_3);
  }
  if (((*direct_config & 0x10) == 0) && (DAT_0002b0dd != '\0')) {
    direct_messages_unimplemented("TEST_Render_Circle","elements.c",0x485);
    DAT_0002b0dd = '\0';
  }
  uVar3 = 0;
  piVar2 = piVar7;
  if (param_4 != 0) {
    do {
      iVar4 = *(int *)(param_3 + 8 + uVar3 * 4);
      iVar1 = uVar3 * 4;
      iVar5 = *(int *)(param_3 + 4 + uVar3 * 4);
      uVar3 = uVar3 + 3;
      *piVar2 = *(int *)(param_3 + iVar1) - iVar4;
      piVar2[1] = iVar5 - iVar4;
      piVar2[2] = iVar4 << 1;
      piVar2[3] = iVar4 << 1;
      piVar2 = piVar2 + 4;
    } while (uVar3 < param_4);
  }
  auStack_40[5] =
       (*(ushort *)(auStack_40[3] + 2) & 0xfff) << 0x10 | 0x4408 |
       (uint)(*(byte *)(auStack_40[3] + 3) >> 4) << 0x1c;
  TEST_Render_Rectangle(param_1,auStack_40 + 5,piVar7,uVar6);
  return;
}
