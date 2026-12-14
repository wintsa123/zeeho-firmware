// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d99a、FUN_00086f10、FUN_000986b4，操作全局量 LAB_00098e6c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00098da2
// 地址：0x98da2
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4
FUN_00098da2(undefined4 param_1,int param_2,uint param_3,undefined4 *param_4,uint param_5,
            uint param_6,int *param_7,undefined4 *param_8)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_r11;
  uint local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_44 = param_3 & 0xffff;
  local_38 = 0;
  if (param_3 == 10) {
    unaff_r11 = 0x1c;
  }
  *param_7 = 0;
  if (param_3 == 10) {
    if (param_2 != 0x10) {
LAB_00098e6c:
      *param_8 = 3;
      return 0x16;
    }
    puVar2 = &uStack_3c;
  }
  else {
    unaff_r11 = 0x10;
    if ((param_3 != 2) || (param_2 != 4)) goto LAB_00098e6c;
    puVar2 = &uStack_40;
  }
  uStack_34 = uStack_40;
  uStack_30 = uStack_3c;
  FUN_0009d99a(puVar2,param_1,param_2);
  uVar3 = param_5 & 3;
  if (uVar3 == 0) {
    uVar3 = 4;
  }
  if ((param_2 + 0x14) - uVar3 < param_6) {
    iVar4 = param_5 + (4 - uVar3);
    iVar5 = iVar4 + 0x10;
    param_4[4] = iVar4;
    param_4[1] = iVar4 + 8;
    *(int *)(param_5 + (4 - uVar3)) = iVar5;
    FUN_0009d99a(iVar5,param_1,param_2);
    *(undefined4 *)(param_4[4] + 4) = 0;
    piVar1 = (int *)param_4[1];
    *piVar1 = iVar5 + param_2;
    piVar1[1] = 0;
    iVar4 = FUN_00086f10(&local_44,unaff_r11,iVar5 + param_2,((param_6 - 0x14) - param_2) + uVar3,0,
                         0,0);
    if (iVar4 == -3) {
      *param_8 = 2;
      return 0xb;
    }
    if (iVar4 == 0) {
      param_4[2] = param_3;
      param_4[3] = param_2;
      *param_4 = *(undefined4 *)param_4[1];
      *param_7 = (int)param_4;
      return 0;
    }
    if (iVar4 != -0xc) {
      *param_8 = 3;
      puVar2 = (undefined4 *)FUN_000986b4();
      return *puVar2;
    }
  }
  return 0x22;
}
