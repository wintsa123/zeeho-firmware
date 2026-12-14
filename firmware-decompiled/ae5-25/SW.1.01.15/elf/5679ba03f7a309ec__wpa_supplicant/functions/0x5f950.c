// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00053cd6、FUN_00053d28、FUN_00054846、free、FUN_0005e294，使用字符串 "Provision Discovery Request destination %02x:…"，并访问全局量 LAB_0005f97a，根据条件分支处理。
// 名称：FUN_0005f950
// 地址：0x5f950
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0005f950(int param_1,undefined1 *param_2,void *param_3,int param_4,int param_5,
            undefined4 param_6,char param_7)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;

  iVar1 = FUN_00053cd6();
  if ((iVar1 == 0) && (iVar1 = FUN_00053d28(param_1,param_2), iVar1 == 0)) {
LAB_0005f97a:
    FUN_00054846(param_1,
                 "Provision Discovery Request destination %02x:%02x:%02x:%02x:%02x:%02x not yet known"
                 ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
    free(param_3);
    return 0xffffffff;
  }
  if (*(int *)(iVar1 + 0x608) << 0x1f < 0) goto LAB_0005f97a;
  FUN_00054846(param_1,
               "Provision Discovery Request with %02x:%02x:%02x:%02x:%02x:%02x (config methods 0x%x)"
               ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_4);
  if (param_4 == 0) {
    if (param_3 == (void *)0x0) {
      return 0xffffffff;
    }
  }
  else if (param_3 == (void *)0x0) goto LAB_0005f9f0;
  if ((*(int *)((int)param_3 + 4) == 0xc) && (*(int *)(param_1 + 0x5fc) != 0)) {
    *(undefined2 *)((int)param_3 + 0x10) = *(undefined2 *)(*(int *)(param_1 + 0x5fc) + 0x10);
  }
LAB_0005f9f0:
  *(undefined2 *)(iVar1 + 0x606) = 0;
  FUN_0005e294(param_1);
  *(void **)(param_1 + 0x5fc) = param_3;
  *(short *)(iVar1 + 0x604) = (short)param_4;
  if (param_5 == 0) {
    uVar4 = *(uint *)(iVar1 + 0x608) & 0xffffbfff;
  }
  else {
    uVar4 = *(uint *)(iVar1 + 0x608) | 0x4000;
  }
  *(uint *)(iVar1 + 0x608) = uVar4;
  if ((1 < *(uint *)(param_1 + 4)) && (*(uint *)(param_1 + 4) != 5)) {
    FUN_00054846(param_1,
                 "Busy with other operations; postpone Provision Discovery Request with %02x:%02x:%02x:%02x:%02x:%02x (config methods 0x%x)"
                 ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_4);
    return 0;
  }
  *(undefined4 *)(param_1 + 0x5e4) = param_6;
  *(char *)(param_1 + 0x5d8) = param_7;
  if (param_7 != '\0') {
    *(undefined4 *)(param_1 + 0x5e0) = 0x78;
  }
  cVar3 = *(char *)(iVar1 + 0x1d0) + '\x01';
  if (cVar3 == '\0') {
    cVar3 = '\x01';
  }
  *(char *)(iVar1 + 0x1d0) = cVar3;
  uVar2 = FUN_0005de82(param_1,iVar1,param_5,param_6);
  return uVar2;
}
