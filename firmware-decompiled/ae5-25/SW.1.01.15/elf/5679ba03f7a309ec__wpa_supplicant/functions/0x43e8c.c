// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00044602、FUN_000204c8、memcmp、FUN_000252ba、FUN_00020a34，使用字符串 "RSN: Ignored PMKID candidate without preauth …"，并访问全局量 LAB_00043f0c，根据条件分支处理。
// 名称：FUN_00043e8c
// 地址：0x43e8c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00043e8c(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *__ptr;

  if ((*(int *)(param_1 + 0x3f0) != 0) && (*(int *)(param_1 + 0x3f8) != 0)) {
    FUN_00044602(*(undefined4 *)(param_1 + 0x3bc),*(int *)(param_1 + 0x3f0),param_2,0);
  }
  if (param_4 == 0) {
    FUN_000204c8(2,"RSN: Ignored PMKID candidate without preauth flag");
    return;
  }
  for (__ptr = *(int **)(param_1 + 0x3c4); __ptr != (int *)(param_1 + 0x3c4); __ptr = (int *)*__ptr)
  {
    iVar1 = memcmp(__ptr + 2,param_2,6);
    if (iVar1 == 0) {
      if (__ptr != (int *)0x0) {
        iVar1 = *__ptr;
        piVar3 = (int *)__ptr[1];
        *(int **)(iVar1 + 4) = piVar3;
        *piVar3 = iVar1;
        *__ptr = 0;
        __ptr[1] = 0;
        if (param_3 < 1000) goto LAB_00043f0c;
        goto LAB_00043f0e;
      }
      break;
    }
  }
  __ptr = (int *)FUN_000252ba(0x14);
  if (__ptr == (int *)0x0) {
    return;
  }
  __ptr[2] = *param_2;
  *(short *)(__ptr + 3) = (short)param_2[1];
LAB_00043f0c:
  __ptr[4] = param_3;
LAB_00043f0e:
  piVar3 = *(int **)(param_1 + 0x3c4);
  do {
    if ((int *)(param_1 + 0x3c4) == piVar3) {
      piVar3 = *(int **)(param_1 + 0x3c8);
LAB_00043f1a:
      iVar2 = *piVar3;
      iVar1 = *(int *)(param_1 + 0x3e4);
      *__ptr = iVar2;
      __ptr[1] = (int)piVar3;
      *(int **)(iVar2 + 4) = __ptr;
      *piVar3 = (int)__ptr;
      FUN_00020a34(*(undefined4 *)(iVar1 + 4),2,
                   "RSN: added PMKSA cache candidate %02x:%02x:%02x:%02x:%02x:%02x prio %d",
                   (char)*param_2,*(undefined1 *)((int)param_2 + 1),
                   *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                   (char)param_2[1],*(undefined1 *)((int)param_2 + 5),param_3);
      FUN_00043bf8(param_1);
      return;
    }
    if (__ptr[4] <= piVar3[4]) {
      piVar3 = (int *)piVar3[1];
      if (piVar3 == (int *)0x0) {
        free(__ptr);
        return;
      }
      goto LAB_00043f1a;
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}
