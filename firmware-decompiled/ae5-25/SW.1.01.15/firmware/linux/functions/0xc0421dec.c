// 功能：请求 I/O 资源区域：查找空闲窗口、处理冲突等待（BUSY 时加入等待队列），插入资源并返回指针。
// 名称：__request_region
// 地址：0xc0421dec
// 组件：Linux
// 反编译器：Ghidra 12.2

int * __request_region(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  uStack_34 = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_30 = *(undefined4 *)(((uint)auStack_38 & 0xffffe000) + 0xc);
  uStack_2c = 0xc0434289;
  piVar1 = (int *)alloc_resource(0x24000c0);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar1[2] = param_4;
  *piVar1 = param_2;
  piVar1[1] = param_3 + -1 + param_2;
  uVar3 = *(uint *)(param_1 + 0xc);
  do {
    while( true ) {
      piVar1[3] = uVar3 & 0x1001f00 | param_5 | 0x80000000;
      piVar1[4] = *(int *)(param_1 + 0x10);
      iVar2 = __request_resource(param_1,piVar1);
      if (iVar2 == 0) {
        return piVar1;
      }
      if (param_1 != iVar2) break;
      uVar3 = *(uint *)(param_1 + 0xc);
LAB_c0421e74:
      if ((uVar3 & param_5 & 0x400000) == 0) {
        free_resource(piVar1);
        return (int *)0x0;
      }
      add_wait_queue(&DAT_c0807878,&uStack_34);
      **(undefined4 **)(((uint)auStack_38 & 0xffffe000) + 0xc) = 2;
      schedule();
      remove_wait_queue(&DAT_c0807878,&uStack_34);
      uVar3 = *(uint *)(param_1 + 0xc);
    }
    uVar3 = *(uint *)(iVar2 + 0xc);
    if ((int)uVar3 < 0) goto LAB_c0421e74;
    param_1 = iVar2;
  } while( true );
}
