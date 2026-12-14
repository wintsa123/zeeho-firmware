// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e318、FUN_00032260、memcmp、FUN_00032d88，使用字符串 "e3_release_memory"，并访问全局量 LAB_000334ca，根据条件分支处理。
// 名称：FUN_00033474
// 地址：0x33474
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00033474(int param_1,byte *param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  size_t __n;
  size_t sVar3;
  size_t sVar4;
  uint local_1c;

  if ((int)((uint)param_2[1] << 0x18) < 0) {
    FUN_0001e318(param_2 + 1,&local_1c);
  }
  else {
    local_1c = (uint)param_2[1];
  }
  if ((int)local_1c < 0xc) {
LAB_000334ca:
    return (int)*(char *)(param_3 + 0xc);
  }
  if ((int)(local_1c << 0x1f) < 0) {
    sVar3 = (int)(local_1c - 0xc) >> 1;
    if (param_1 < (int)(*param_2 + sVar3)) {
      uVar1 = FUN_00032260("e3_release_memory");
      *(undefined1 *)(param_3 + 0xb) = uVar1;
      return 0;
    }
    sVar4 = *(size_t *)(*(int *)(param_3 + 4) + 0xc);
    __n = sVar4;
    if ((int)sVar3 <= (int)sVar4) {
      __n = sVar3;
    }
    iVar2 = memcmp(param_2 + *param_2,*(void **)(*(int *)(param_3 + 4) + 0x10),__n);
    if ((iVar2 == 0) && (iVar2 = sVar3 - sVar4, iVar2 == 0)) {
      if (*(ushort *)(param_3 + 8) < 2) {
        *(undefined1 *)(param_3 + 0xe) = 1;
        return (int)*(char *)(param_3 + 10);
      }
      iVar2 = FUN_00032d88(param_1,param_2,param_3,1);
      return iVar2;
    }
    if (iVar2 < 0) goto LAB_000334ca;
  }
  return (int)*(char *)(param_3 + 0xd);
}
