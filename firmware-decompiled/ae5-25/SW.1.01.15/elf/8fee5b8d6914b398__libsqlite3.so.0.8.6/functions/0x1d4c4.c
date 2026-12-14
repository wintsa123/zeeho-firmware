// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001d348、memset、FUN_0001c53c，操作全局量 LAB_0001d55a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001d4c4
// 地址：0x1d4c4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d4c4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *__s;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar5 = *(int *)(param_1 + 0x68);
  iVar1 = FUN_0001d348(*(undefined4 *)(param_1 + 100),param_2,param_2 * 0x30,0,param_4);
  uVar3 = 7;
  if (iVar1 != 0) {
    __s = (int *)(iVar5 * 0x30 + iVar1);
    memset(__s,0,(param_2 - iVar5) * 0x30);
    *(int *)(param_1 + 100) = iVar1;
    if (iVar5 < param_2) {
      do {
        iVar5 = iVar5 + 1;
        iVar7 = *(int *)(param_1 + 0x1c);
        iVar1 = **(int **)(param_1 + 0x44);
        __s[5] = iVar7;
        if (iVar1 == 0) {
LAB_0001d55a:
          iVar1 = *(int *)(param_1 + 0x9c);
          iVar4 = 0;
        }
        else {
          iVar1 = *(int *)(param_1 + 0x50);
          iVar4 = *(int *)(param_1 + 0x54);
          if (iVar4 < (int)(uint)(iVar1 == 0)) goto LAB_0001d55a;
        }
        iVar6 = *(int *)(param_1 + 0x38);
        *__s = iVar1;
        __s[1] = iVar4;
        __s[6] = iVar6;
        piVar2 = (int *)FUN_0001c53c(0x200,0);
        if (piVar2 == (int *)0x0) {
          __s[4] = 0;
          return 7;
        }
        iVar1 = *(int *)(param_1 + 0xd8);
        *piVar2 = iVar7;
        __s[4] = (int)piVar2;
        if (iVar1 != 0) {
          __s[7] = *(int *)(iVar1 + 0x44);
          __s[8] = *(int *)(iVar1 + 0x4c);
          __s[9] = *(int *)(iVar1 + 0x50);
          __s[10] = *(int *)(iVar1 + 0x70);
        }
        __s = __s + 0xc;
        *(int *)(param_1 + 0x68) = iVar5;
      } while (iVar5 != param_2);
    }
    uVar3 = 0;
  }
  return uVar3;
}
