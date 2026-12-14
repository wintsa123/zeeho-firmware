// 功能：实现 _dfb_layer_region_surface_listener：处理相关业务逻辑；调用 dfb_layer_at、direct_messages_warn、dfb_layer_region_lock、FUN_00052dd0、FUN_00052ec4，使用字符串 "_dfb_layer_region_surface_listener"，根据条件分支处理，读写参数对象字段。
// 名称：_dfb_layer_region_surface_listener
// 地址：0x54008
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 _dfb_layer_region_surface_listener(uint *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_78 [40];
  undefined1 auStack_50 [44];

  if (param_1[1] == *(uint *)(param_2 + 0x130)) {
    piVar1 = (int *)dfb_layer_at(*(undefined4 *)(*(int *)(param_2 + 0xa8) + 0xac));
    uVar3 = *param_1;
    if ((uVar3 & 8) != 0) {
      if (-1 < *direct_config << 0x1d) {
        direct_messages_warn
                  ("_dfb_layer_region_surface_listener","layer_region.c",0x465,
                   "layer region surface destroyed");
      }
      *(undefined4 *)(param_2 + 0x130) = 0;
      return 1;
    }
    if ((uVar3 & 0x200) == 0) {
      uVar4 = param_1[1];
      iVar5 = piVar1[6];
      iVar6 = *piVar1;
      iVar2 = dfb_layer_region_lock(param_2);
      if (iVar2 == 0) {
        if ((*(uint *)(param_2 + 200) & 0x19) == 9) {
          if (((uVar3 & 0xc0) != 0) && (*(int *)(uVar4 + 0x1e8) != 0)) {
            FUN_00052dd0(param_2 + 0x150,uVar4,1,auStack_78,auStack_50);
            (**(code **)(iVar5 + 0x30))
                      (piVar1,piVar1[4],piVar1[5],*(undefined4 *)(param_2 + 0x14c),param_2 + 0xcc,
                       0x20000000,uVar4,*(undefined4 *)(uVar4 + 0x1e8),auStack_78,auStack_50);
            FUN_00052ec4(param_2 + 0x130,1,auStack_78,auStack_50);
          }
          if (((uVar3 & 0x20) != 0) && (*(code **)(iVar5 + 0x40) != (code *)0x0)) {
            (**(code **)(iVar5 + 0x40))
                      (piVar1,piVar1[4],piVar1[5],*(undefined4 *)(param_2 + 0x14c),
                       *(undefined4 *)(uVar4 + 0x18c));
          }
          if (((uVar3 & 0x100) != 0) && (*(int *)(iVar6 + 8) << 0xf < 0)) {
            *(undefined1 *)(param_2 + 0x11c) = *(undefined1 *)(uVar4 + 400);
            *(undefined1 *)(param_2 + 0x11d) = *(undefined1 *)(uVar4 + 0x191);
            *(undefined1 *)(param_2 + 0x11e) = *(undefined1 *)(uVar4 + 0x192);
            *(undefined1 *)(param_2 + 0x11f) = *(undefined1 *)(uVar4 + 0x193);
            FUN_00052dd0(param_2 + 0x150,uVar4,1,auStack_78,auStack_50);
            (**(code **)(iVar5 + 0x30))
                      (piVar1,piVar1[4],piVar1[5],*(undefined4 *)(param_2 + 0x14c),param_2 + 0xcc,
                       0x2000,uVar4,*(undefined4 *)(uVar4 + 0x1e8),auStack_78,auStack_50);
            FUN_00052ec4(param_2 + 0x130,1,auStack_78,auStack_50);
          }
        }
        dfb_layer_region_unlock(param_2);
        return 0;
      }
    }
  }
  return 0;
}
