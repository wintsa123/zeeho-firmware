// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032260、FUN_00042288、FUN_000323ac、FUN_0004264c，操作全局量 LAB_00042c10，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00042b98
// 地址：0x42b98
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00042b98(undefined4 *param_1,uint param_2,int *param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  char cVar4;
  int local_1c;

  if ((uint)param_1[0xb] < param_2) {
    iVar1 = FUN_00032260(0xeb54);
  }
  else {
    iVar1 = FUN_00042288(*param_1,param_2,&local_1c,param_5);
    if (iVar1 == 0) {
      pcVar2 = *(char **)(local_1c + 8);
      *param_3 = (int)pcVar2;
      if (*pcVar2 == '\0') {
        if (param_2 != *(uint *)(pcVar2 + 0x54)) {
          uVar3 = *(undefined4 *)(local_1c + 4);
          *(int *)(pcVar2 + 0x48) = local_1c;
          if (param_2 == 1) {
            cVar4 = 'd';
          }
          else {
            cVar4 = '\0';
          }
          *(undefined4 **)(pcVar2 + 0x34) = param_1;
          *(undefined4 *)(pcVar2 + 0x38) = uVar3;
          pcVar2[5] = cVar4;
          *(uint *)(pcVar2 + 0x54) = param_2;
        }
        iVar1 = FUN_000323ac();
        if (iVar1 != 0) {
          if (*param_3 != 0) {
            FUN_0004264c(*(undefined4 *)(*param_3 + 0x48));
          }
          goto joined_r0x00042c2e;
        }
      }
      if (param_4 == 0) {
        return 0;
      }
      if ((*(short *)(*param_3 + 0x12) != 0) &&
         (*(char *)(*param_3 + 2) == *(char *)(param_4 + 0x45))) {
        return 0;
      }
      iVar1 = FUN_00032260(0xeb6a);
      if (*param_3 != 0) {
        FUN_0004264c(*(undefined4 *)(*param_3 + 0x48));
      }
      goto LAB_00042c10;
    }
  }
joined_r0x00042c2e:
  if (param_4 == 0) {
    return iVar1;
  }
LAB_00042c10:
  *(char *)(param_4 + 0x44) = *(char *)(param_4 + 0x44) + -1;
  return iVar1;
}
