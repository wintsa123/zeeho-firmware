// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d63586、FUN_ram_02d1adfc、FUN_ram_02d10b6c、FUN_ram_02d10ba6、FUN_ram_02d637d6，使用字符串 "[NFB] adjust block error, next data block rea…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d63ca6
// 地址：0x2d63ca6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d63ca6(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int local_24;

  local_24 = 0;
  iVar1 = FUN_ram_02d63586(param_1,&local_24);
  if (iVar1 < 0) {
    return 0xfffffffd;
  }
  uVar4 = 0xfffffffa;
  FUN_ram_02d1adfc(*(undefined4 *)(local_24 + 0x18),0xffffffff);
  iVar1 = local_24;
  if (param_2 < 0x10001) {
    uVar2 = *(uint *)(local_24 + 0x14);
    uVar3 = param_2 + uVar2;
    if (*(uint *)(local_24 + 8) < uVar3) {
      uVar4 = 1;
    }
    else if (*(int *)(local_24 + 0x10) + 1U < uVar3 >> 0x10) {
      uVar4 = 0xfffffff8;
    }
    else {
      iVar5 = *(int *)(local_24 + 0xc);
      FUN_ram_02d10b6c(param_3,0,param_2);
      FUN_ram_02d10ba6(param_3,iVar5 + (uVar2 & 0xffff),param_2);
      param_2 = param_2 + *(int *)(iVar1 + 0x14);
      *(uint *)(iVar1 + 0x14) = param_2;
      if (*(uint *)(iVar1 + 8) < param_2) {
        *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 8);
      }
      iVar1 = FUN_ram_02d637d6(iVar1);
      if (iVar1 < 0) {
        FUN_ram_02e6869e("[NFB] adjust block error, next data block read err !\n");
      }
      uVar4 = 0;
    }
  }
  FUN_ram_02d1adb8(*(undefined4 *)(local_24 + 0x18));
  return uVar4;
}
