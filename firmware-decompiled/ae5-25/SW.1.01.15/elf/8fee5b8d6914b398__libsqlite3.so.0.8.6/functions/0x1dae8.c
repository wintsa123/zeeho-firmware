// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001d5c0、FUN_000175d8、memcpy、FUN_00016e20，操作全局量 LAB_0001db6c、LAB_0001db02，根据条件分支处理，返回处理结果。
// 名称：FUN_0001dae8
// 地址：0x1dae8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001dae8(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *__dest;
  size_t __n;
  int iVar6;
  undefined8 uVar7;
  undefined4 local_1c;

  local_1c = 0;
  uVar1 = (undefined1)param_2;
  if (param_3 == (int *)0x0) {
    puVar5 = (undefined4 *)FUN_0001d5c0(param_1,param_2,0x30,0);
    if (puVar5 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar5 = 0;
    puVar5[1] = uVar2;
    puVar5[2] = uVar3;
    puVar5[3] = uVar4;
    puVar5[4] = 0;
    puVar5[5] = uVar2;
    puVar5[6] = uVar3;
    puVar5[7] = uVar4;
    puVar5[8] = 0;
    puVar5[9] = uVar2;
    puVar5[10] = uVar3;
    puVar5[0xb] = uVar4;
    *(undefined1 *)puVar5 = uVar1;
    *(undefined2 *)((int)puVar5 + 0x22) = 0xffff;
    goto LAB_0001db6c;
  }
  if ((param_2 == 0x86) && (*param_3 != 0)) {
    uVar7 = FUN_000175d8(*param_3,&local_1c);
    param_2 = (int)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 == 0) goto LAB_0001db02;
    puVar5 = (undefined4 *)FUN_0001d5c0(param_1,param_2,0x30,0);
    if (puVar5 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar5 = 0;
    puVar5[1] = uVar2;
    puVar5[2] = uVar3;
    puVar5[3] = uVar4;
    puVar5[4] = 0;
    puVar5[5] = uVar2;
    puVar5[6] = uVar3;
    puVar5[7] = uVar4;
    puVar5[8] = 0;
    puVar5[9] = uVar2;
    puVar5[10] = uVar3;
    puVar5[0xb] = uVar4;
    *(undefined1 *)puVar5 = 0x86;
    *(undefined2 *)((int)puVar5 + 0x22) = 0xffff;
  }
  else {
LAB_0001db02:
    iVar6 = param_3[1];
    puVar5 = (undefined4 *)FUN_0001d5c0(param_1,param_2,iVar6 + 0x31,0);
    if (puVar5 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar5 = 0;
    puVar5[1] = uVar2;
    puVar5[2] = uVar3;
    puVar5[3] = uVar4;
    puVar5[4] = 0;
    puVar5[5] = uVar2;
    puVar5[6] = uVar3;
    puVar5[7] = uVar4;
    puVar5[8] = 0;
    puVar5[9] = uVar2;
    puVar5[10] = uVar3;
    puVar5[0xb] = uVar4;
    *(undefined1 *)puVar5 = uVar1;
    *(undefined2 *)((int)puVar5 + 0x22) = 0xffff;
    if (iVar6 != -1) {
      __n = param_3[1];
      __dest = puVar5 + 0xc;
      puVar5[2] = __dest;
      iVar6 = 0;
      if (__n != 0) {
        __dest = memcpy(__dest,(void *)*param_3,__n);
        iVar6 = param_3[1];
      }
      *(undefined1 *)((int)__dest + iVar6) = 0;
      if ((param_4 != 0) && ((char)(&DAT_000841c0)[*(byte *)puVar5[2]] < '\0')) {
        if (*(byte *)puVar5[2] == 0x22) {
          puVar5[1] = puVar5[1] | 0x40;
        }
        FUN_00016e20();
      }
      goto LAB_0001db6c;
    }
  }
  puVar5[1] = 0x400;
  puVar5[2] = local_1c;
LAB_0001db6c:
  puVar5[6] = 1;
  return puVar5;
}
