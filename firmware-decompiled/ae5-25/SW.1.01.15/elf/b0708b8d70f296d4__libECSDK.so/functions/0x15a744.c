// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DomainNameHashValue、CacheGroupForName、SameRDataBody，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0015a744
// 地址：0x15a744
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0015a744(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;

  uVar2 = DomainNameHashValue(*(undefined4 *)(param_2 + 0x1c));
  iVar3 = CacheGroupForName(param_1,uVar2 % 499,*(undefined4 *)(param_2 + 0x10),
                            *(undefined4 *)(param_2 + 0x1c),param_4);
  if (iVar3 != 0) {
    for (piVar4 = *(int **)(iVar3 + 8); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      if (*(int *)(param_2 + 0x18) == 0) {
        bVar1 = *(int *)(param_2 + 0x24) == piVar4[10];
      }
      else {
        bVar1 = piVar4[7] == *(int *)(param_2 + 0x18);
      }
      if ((((bVar1) && (*(short *)(param_2 + 2) == *(short *)((int)piVar4 + 6))) &&
          (*(short *)(param_2 + 4) == *(short *)(piVar4 + 2))) &&
         (((*(short *)(param_2 + 0xc) == *(short *)(piVar4 + 4) &&
           (*(int *)(param_2 + 0x14) == piVar4[6])) &&
          (iVar3 = SameRDataBody(param_2,piVar4[9] + 4,SameDomainName), iVar3 != 0)))) {
        return (int)piVar4;
      }
    }
  }
  return 0;
}
