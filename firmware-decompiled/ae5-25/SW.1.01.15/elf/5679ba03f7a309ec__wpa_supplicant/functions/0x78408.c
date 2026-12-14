// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024f92、FUN_000204c8、FUN_00020888、session、FUN_00077a40，使用字符串 "WPS: Checking active PBC sessions for overlap"，并访问全局量 LAB_00078492，根据条件分支处理。
// 名称：FUN_00078408
// 地址：0x78408
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_00078408(int param_1,undefined4 param_2,void *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  void *__s1;
  undefined1 auStack_38 [8];
  int local_30;
  int local_2c;

  FUN_00024f92(auStack_38);
  FUN_000204c8(2,"WPS: Checking active PBC sessions for overlap");
  if (param_3 != (void *)0x0) {
    FUN_000204c8(2,"WPS: Add one for the requested UUID");
    FUN_00020888(2,"WPS: Requested UUID",param_3,0x10);
  }
  uVar3 = (uint)(param_3 != (void *)0x0);
  piVar2 = *(int **)(param_1 + 0x3c);
  piVar4 = (int *)0x0;
  do {
    if (piVar2 == (int *)0x0) {
LAB_00078492:
      FUN_000204c8(2,"WPS: %u active PBC session(s) found",uVar3);
      return 1 < (int)uVar3;
    }
    __s1 = (void *)((int)piVar2 + 10);
    FUN_000204c8(2,"WPS: Consider PBC session with %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)(piVar2 + 1),*(undefined1 *)((int)piVar2 + 5),
                 *(undefined1 *)((int)piVar2 + 6),*(undefined1 *)((int)piVar2 + 7),
                 *(undefined1 *)(piVar2 + 2),*(undefined1 *)((int)piVar2 + 9));
    FUN_00020888(2,"WPS: UUID-E",__s1,0x10);
    FUN_00077a40(auStack_38,piVar2 + 7,&local_30);
    if ((0x78 < local_30) || ((local_30 == 0x78 && (0 < local_2c)))) {
      FUN_000204c8(2,"WPS: PBC walk time has expired");
      goto LAB_00078492;
    }
    if ((piVar4 == (int *)0x0) || (iVar1 = memcmp(__s1,(void *)((int)piVar4 + 10),0x10), iVar1 != 0)
       ) {
      if ((param_3 == (void *)0x0) || (iVar1 = memcmp(param_3,__s1,0x10), iVar1 != 0)) {
        FUN_000204c8(2,"WPS: New Enrollee");
        uVar3 = uVar3 + 1;
      }
      if (piVar4 == (int *)0x0) {
        piVar4 = piVar2;
      }
    }
    else {
      FUN_000204c8(2,"WPS: Same Enrollee");
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}
