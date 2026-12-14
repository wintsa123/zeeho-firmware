// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003c648、FUN_00042048、FUN_00023f2c、FUN_00023e74、FUN_00023fb4，使用字符串 "ssl/statem/extensions_cust.c"，并访问全局量 LAB_0003f282，根据条件分支处理。
// 名称：FUN_0003f248
// 地址：0x3f248
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0003f248(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint local_4c;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c [2];

  iVar7 = *(int *)(param_1 + 0x404);
  if (*(int *)(iVar7 + 0xfc) != 0) {
    local_4c = 0;
    do {
      iVar6 = *(int *)(iVar7 + 0xf8);
      local_30 = 0;
      iVar5 = local_4c * 0x24;
      local_2c[0] = 0;
      iVar4 = iVar6 + iVar5;
      iVar1 = FUN_0003c648(param_1,*(undefined4 *)(iVar4 + 8),param_2,param_6);
      if ((iVar1 != 0) && (((param_2 & 0x1f00) == 0 || (*(int *)(iVar4 + 0xc) << 0x1f < 0)))) {
        if ((param_2 & 0x80) == 0) {
          pcVar3 = *(code **)(iVar4 + 0x10);
          if (pcVar3 != (code *)0x0) goto LAB_0003f282;
        }
        else {
          pcVar3 = *(code **)(iVar4 + 0x10);
          if (pcVar3 != (code *)0x0) {
LAB_0003f282:
            iVar1 = (*pcVar3)(param_1,*(undefined2 *)(iVar6 + iVar5),param_2,&local_30,local_2c,
                              param_4,param_5,&local_34,*(undefined4 *)(iVar4 + 0x18));
            if (iVar1 < 0) {
              FUN_00042048(param_1,local_34,0x22a,0xea,"ssl/statem/extensions_cust.c",0xd4);
              return 0;
            }
            if (iVar1 == 0) goto LAB_0003f300;
          }
          iVar1 = FUN_00023f2c(param_3,*(undefined2 *)(iVar6 + iVar5),2);
          if ((((iVar1 == 0) || (iVar1 = FUN_00023e74(param_3,2), iVar1 == 0)) ||
              ((local_2c[0] != 0 && (iVar1 = FUN_00023fb4(param_3,local_30), iVar1 == 0)))) ||
             (iVar1 = FUN_00023b94(param_3), iVar1 == 0)) {
            uVar2 = 0xdf;
LAB_0003f354:
            FUN_00042048(param_1,0x50,0x22a,0x44,"ssl/statem/extensions_cust.c",uVar2);
            return 0;
          }
          if ((param_2 & 0x80) != 0) {
            if ((int)(*(uint *)(iVar4 + 0xc) << 0x1e) < 0) {
              uVar2 = 0xe8;
              goto LAB_0003f354;
            }
            *(uint *)(iVar4 + 0xc) = *(uint *)(iVar4 + 0xc) | 2;
          }
          if (*(code **)(iVar4 + 0x14) != (code *)0x0) {
            (**(code **)(iVar4 + 0x14))
                      (param_1,*(undefined2 *)(iVar6 + iVar5),param_2,local_30,
                       *(undefined4 *)(iVar4 + 0x18));
          }
        }
      }
LAB_0003f300:
      local_4c = local_4c + 1;
    } while (local_4c < *(uint *)(iVar7 + 0xfc));
  }
  return 1;
}
