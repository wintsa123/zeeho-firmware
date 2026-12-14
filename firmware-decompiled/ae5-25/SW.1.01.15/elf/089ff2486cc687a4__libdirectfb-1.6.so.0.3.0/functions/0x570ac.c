// 功能：实现 dfb_state_set_color_or_index：设置、写入或发送数据；调用 __aeabi_uidivmod、dfb_palette_search，操作全局量 LAB_0005711a、LAB_00057124，根据条件分支处理，读写参数对象字段。
// 名称：dfb_state_set_color_or_index
// 地址：0x570ac
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_state_set_color_or_index(int param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  undefined4 *puVar3;
  int iVar4;

  if (*(int *)(param_1 + 100) == 0) {
    if (-1 < param_3) {
      if (param_3 != *(int *)(param_1 + 0x50)) {
        *(int *)(param_1 + 0x50) = param_3;
        *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 8;
      }
      return;
    }
LAB_0005711a:
    if (*(char *)(param_1 + 0x4c) != *param_2) goto LAB_00057124;
  }
  else {
    iVar4 = *(int *)(*(int *)(param_1 + 100) + 0x1e8);
    if (-1 < param_3) {
      if (*(int *)(param_1 + 0x50) != param_3) {
        *(int *)(param_1 + 0x50) = param_3;
        *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 8;
      }
      if (iVar4 == 0) {
        return;
      }
      __aeabi_uidivmod(param_3,*(undefined4 *)(iVar4 + 0xac));
      puVar3 = (undefined4 *)(*(int *)(iVar4 + 0xb0) + extraout_r1 * 4);
      if ((((*(char *)(param_1 + 0x4c) == *(char *)(*(int *)(iVar4 + 0xb0) + extraout_r1 * 4)) &&
           (*(char *)(param_1 + 0x4d) == *(char *)((int)puVar3 + 1))) &&
          (*(char *)(param_1 + 0x4e) == *(char *)((int)puVar3 + 2))) &&
         (*(char *)(param_1 + 0x4f) == *(char *)((int)puVar3 + 3))) {
        return;
      }
      *(undefined4 *)(param_1 + 0x4c) = *puVar3;
      *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 8;
      return;
    }
    if ((iVar4 == 0) ||
       (iVar1 = dfb_palette_search(iVar4,param_2[1],param_2[2],param_2[3],*param_2),
       iVar1 == *(int *)(param_1 + 0x50))) goto LAB_0005711a;
    uVar2 = dfb_palette_search(iVar4,param_2[1],param_2[2],param_2[3],*param_2);
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 8;
    *(undefined4 *)(param_1 + 0x50) = uVar2;
    if (*(char *)(param_1 + 0x4c) != *param_2) goto LAB_00057124;
  }
  if (((*(char *)(param_1 + 0x4d) == param_2[1]) && (*(char *)(param_1 + 0x4e) == param_2[2])) &&
     (*(char *)(param_1 + 0x4f) == param_2[3])) {
    return;
  }
LAB_00057124:
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)param_2;
  *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 8;
  return;
}
