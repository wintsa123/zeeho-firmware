// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040e94、FUN_000391b0、FUN_0004089c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00040f8c
// 地址：0x40f8c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

uint FUN_00040f8c(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = *param_2;
  uVar1 = FUN_00040e94(param_1,0,param_3,param_4,param_4);
  if (-1 < (int)uVar1) {
    if (uVar1 == 0) {
      if (*(char *)(param_1 + 0x31) != '\0') {
        return 0xdfb9b0bb;
      }
      iVar4 = *(int *)(param_1 + 0x28);
      uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x10) + iVar4 * 4);
      param_2[0x27] = param_2[0x27] | 1;
      uVar1 = FUN_000391b0(uVar2);
      if ((uVar1 == 0xdfb9b0bb) && (uVar1 = FUN_0004089c(param_1,iVar4,0), -1 < (int)uVar1)) {
        uVar1 = FUN_00040e94(param_1,0);
        return uVar1 & (int)uVar1 >> 0x1f;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
