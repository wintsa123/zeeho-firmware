// 功能：实现 TEST_Render_Rectangle_To_FillQuad：检查条件或比较数据并返回判断结果；调用 direct_debug_at_always、s、TEST_Transform_Points，使用字符串 "%s( %p [%u] ) "，并访问全局量 PTR_s_IWater_Interface_0002b0e0，根据条件分支处理。
// 名称：TEST_Render_Rectangle_To_FillQuad
// 地址：0x12990
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

undefined4
TEST_Render_Rectangle_To_FillQuad
          (int param_1,int param_2,int *param_3,int param_4,uint *param_5,int *param_6,
          undefined4 *param_7)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  uVar1 = *(ushort *)(param_2 + 2);
  if (0xd < *(uint *)(direct_config + 4)) {
    direct_debug_at_always
              (&PTR_s_IWater_Interface_0002b0e0,"%s( %p [%u] )\n",
               "TEST_Render_Rectangle_To_FillQuad",param_3,param_4);
  }
  if ((param_4 != 0) && ((int)((uint)uVar1 << 0x1e) < 0)) {
    uVar2 = *(uint *)(direct_config + 4);
    if (0xd < uVar2) {
      direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> FILL [%d]\n",0);
      uVar2 = *(uint *)(direct_config + 4);
    }
    uVar6 = uVar1 & 1;
    piVar4 = &local_48;
    local_48 = *param_3 + uVar6;
    local_40 = (param_3[2] + *param_3) - uVar6;
    local_34 = (param_3[1] + param_3[3]) - uVar6;
    local_38 = local_40;
    local_44 = param_3[1] + uVar6;
    local_30 = local_48;
    iVar3 = 0;
    local_2c = local_34;
    local_3c = local_44;
    piVar5 = piVar4;
    while( true ) {
      if (0xd < uVar2) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_0002b0e0,"  -> %4d,%4d [%d]\n",*piVar5,piVar5[1],iVar3);
      }
      if (iVar3 == 3) break;
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 2;
      uVar2 = *(uint *)(direct_config + 4);
    }
    TEST_Transform_Points(param_1 + 0x114,piVar4,4);
    iVar3 = 0;
    do {
      if (0xd < *(uint *)(direct_config + 4)) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_0002b0e0,"  -> %4d,%4d [%d]\n",*piVar4,piVar4[1],iVar3);
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 2;
    } while (iVar3 != 4);
    uVar2 = *param_5;
    param_6[2] = local_40;
    *param_6 = local_48;
    param_6[1] = local_44;
    param_6[6] = local_30;
    param_6[7] = local_2c;
    param_6[3] = local_3c;
    param_6[4] = local_38;
    param_6[5] = local_34;
    *param_5 = uVar2 & 0xf0000000 | 0x2880c;
    *param_7 = 8;
  }
  return 0;
}
