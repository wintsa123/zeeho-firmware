// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_001a1ef0、FUN_001a9238、FUN_00198c54，使用字符串 "Operation too slow. Less than %ld bytes/sec t…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001aca40
// 地址：0x1aca40
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001aca40(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined8 uVar6;

  puVar4 = *(undefined4 **)(param_1 + 0xabc);
  uVar2 = *(uint *)(param_1 + 0x638);
  puVar1 = puVar4;
  if ((-1 < (int)puVar4) && (puVar1 = (undefined4 *)0x0, *(int *)(param_1 + 0x63c) != 0)) {
    iVar3 = (int)uVar2 >> 0x1f;
    bVar5 = *(uint *)(param_1 + 0xab8) < uVar2;
    puVar1 = (undefined4 *)((int)puVar4 + (-(uint)bVar5 - iVar3));
    if ((int)puVar1 < 0 ==
        (SBORROW4((int)puVar4,iVar3) != SBORROW4((int)puVar4 - iVar3,(uint)bVar5))) {
      *(undefined4 *)(param_1 + 0xbbc) = 0;
    }
    else if (*(int *)(param_1 + 0xbbc) == 0) {
      puVar1 = (undefined4 *)(param_1 + 0xbbc);
      *puVar1 = param_2;
      *(undefined4 *)(param_1 + 0xbc0) = param_3;
    }
    else {
      uVar6 = FUN_001a1ef0(param_2,param_3,*(undefined4 *)(param_1 + 0xbbc),
                           *(undefined4 *)(param_1 + 0xbc0));
      puVar1 = (undefined4 *)((ulonglong)uVar6 >> 0x20);
      uVar2 = *(int *)(param_1 + 0x63c) * 1000;
      iVar3 = (int)uVar2 >> 0x1f;
      bVar5 = (uint)uVar6 < uVar2;
      if ((int)((int)puVar1 + (-(uint)bVar5 - iVar3)) < 0 ==
          (SBORROW4((int)puVar1,iVar3) != SBORROW4((int)puVar1 - iVar3,(uint)bVar5))) {
        FUN_001a9238(param_1,
                     "Operation too slow. Less than %ld bytes/sec transferred the last %ld seconds",
                     *(undefined4 *)(param_1 + 0x638),*(int *)(param_1 + 0x63c));
        return 0x1c;
      }
      uVar2 = *(uint *)(param_1 + 0x638);
    }
  }
  if (uVar2 != 0) {
    FUN_00198c54(param_1,puVar1,1000,0,8);
  }
  return 0;
}
