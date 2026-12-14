// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_000143ce、FUN_0001452e、QHashData::rehash、FUN_000129ee，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000145f2
// 地址：0x145f2
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

int FUN_000145f2(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_1c;

  uVar2 = param_2;
  puVar6 = param_3;
  local_1c = param_4;
  FUN_000143ce();
  piVar1 = (int *)FUN_0001452e(param_1,param_2,&local_1c);
  iVar5 = *piVar1;
  if (iVar5 == *param_1) {
    if (*(int *)(iVar5 + 0x18) <= *(int *)(iVar5 + 0xc)) {
      QHashData::rehash(iVar5);
      piVar1 = (int *)FUN_0001452e(param_1,param_2,&local_1c);
    }
    iVar5 = FUN_000129ee(param_1,local_1c,param_2,param_3,piVar1,uVar2,puVar6);
  }
  else {
    uVar2 = param_3[1];
    uVar3 = param_3[2];
    uVar4 = param_3[3];
    *(undefined4 *)(iVar5 + 0xc) = *param_3;
    *(undefined4 *)(iVar5 + 0x10) = uVar2;
    *(undefined4 *)(iVar5 + 0x14) = uVar3;
    *(undefined4 *)(iVar5 + 0x18) = uVar4;
    uVar2 = param_3[5];
    uVar3 = param_3[6];
    *(undefined4 *)(iVar5 + 0x1c) = param_3[4];
    *(undefined4 *)(iVar5 + 0x20) = uVar2;
    *(undefined4 *)(iVar5 + 0x24) = uVar3;
  }
  return iVar5;
}
