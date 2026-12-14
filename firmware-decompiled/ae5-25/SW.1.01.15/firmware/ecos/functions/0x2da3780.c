// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da1f28、FUN_ram_02e6869e、FUN_ram_02da1eb2、FUN_ram_02d8457e，使用字符串 "_%d_ VID,ID:%x,1stPts:%llx "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02da3780
// 地址：0x2da3780
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da3780(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_a3;
  int iVar2;
  int unaff_gp;
  longlong lVar3;

  iVar2 = *(int *)(param_1 + 0x1d0);
  lVar3 = FUN_ram_02da1f28();
  *(longlong *)(param_1 + 0x390) = lVar3;
  if (lVar3 == -1) {
    if (*(int *)(iVar2 + 0x50) == *(int *)(iVar2 + 0x4c)) {
      *(uint *)(param_1 + 0x368) = *(uint *)(param_1 + 0x368) | 4;
    }
    else if ((*(int *)(param_1 + 0x348) != -1) || (*(int *)(param_1 + 0x34c) != -1)) {
      *(int *)(param_1 + 0x390) = *(int *)(param_1 + 0x348);
      iVar2 = *(int *)(unaff_gp + -0x1defc);
      *(int *)(param_1 + 0x394) = *(int *)(param_1 + 0x34c);
      if (iVar2 == 0x80c) {
        FUN_ram_02e6869e("_%d_ VID,ID:%x,1stPts:%llx\n",0x4c6,*(undefined4 *)(param_1 + 4));
      }
      uVar1 = *(undefined4 *)(param_1 + 0x34c);
      *(undefined4 *)(unaff_gp + -0x1de38) = *(undefined4 *)(param_1 + 0x348);
      *(undefined4 *)(unaff_gp + -0x1de34) = uVar1;
      FUN_ram_02da1eb2();
    }
  }
  else if (*(int *)(unaff_gp + -0x1defc) == 0x80c) {
    FUN_ram_02e6869e("_%d_ VID,ID:%x,1stPts:%llx\n",0x4ce,*(undefined4 *)(param_1 + 4),extraout_a3,
                     lVar3);
  }
  *(undefined4 *)(param_1 + 0x420) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x424) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x428) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x42c) = 0xffffffff;
  FUN_ram_02d8457e(0,param_1);
  return;
}
