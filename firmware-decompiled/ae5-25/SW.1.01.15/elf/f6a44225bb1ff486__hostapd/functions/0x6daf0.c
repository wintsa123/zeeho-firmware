// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006da58、FUN_000342d6、memcpy、FUN_00033fae、FUN_000337a0，使用字符串 "Added PTKSA cache entry addr=%02x:%02x:%02x:%…"，并访问全局量 LAB_0006db90，根据条件分支处理。
// 名称：FUN_0006daf0
// 地址：0x6daf0
// 组件：hostapd
// 反编译器：Ghidra 12.2

int * FUN_0006daf0(int *param_1,int *param_2,int param_3,int param_4,void *param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int local_28 [3];

  if ((((param_1 == (int *)0x0) || (param_5 == (void *)0x0)) || (param_2 == (int *)0x0)) ||
     (((param_4 == 0 || (param_3 == 1)) ||
      ((FUN_0006da58(), 0xf < (uint)param_1[2] ||
       (piVar1 = (int *)FUN_000342d6(0x134), piVar1 == (int *)0x0)))))) {
    return (int *)0x0;
  }
  *piVar1 = (int)piVar1;
  piVar1[1] = (int)piVar1;
  piVar1[0x4b] = *param_2;
  iVar3 = param_2[1];
  piVar1[0x4a] = param_3;
  *(short *)(piVar1 + 0x4c) = (short)iVar3;
  memcpy(piVar1 + 2,param_5,0x11c);
  FUN_00033fae(local_28);
  piVar2 = (int *)*param_1;
  piVar1[0x49] = param_4 + local_28[0];
  do {
    if (piVar2 == param_1) {
      piVar2 = (int *)param_1[1];
      iVar3 = *piVar2;
      *piVar1 = iVar3;
      piVar1[1] = (int)piVar2;
      *(int **)(iVar3 + 4) = piVar1;
      *piVar2 = (int)piVar1;
LAB_0006db90:
      param_1[2] = param_1[2] + 1;
      FUN_000337a0(2,"Added PTKSA cache entry addr=%02x:%02x:%02x:%02x:%02x:%02x cipher=%u",
                   (char)*param_2,*(undefined1 *)((int)param_2 + 1),
                   *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                   (char)param_2[1],*(undefined1 *)((int)param_2 + 5),param_3);
      return piVar1;
    }
    piVar4 = (int *)*piVar2;
    if (param_4 + local_28[0] < piVar2[0x49]) {
      *piVar1 = (int)piVar4;
      piVar1[1] = (int)piVar2;
      piVar4[1] = (int)piVar1;
      *piVar2 = (int)piVar1;
      goto LAB_0006db90;
    }
    piVar2 = piVar4;
  } while( true );
}
