// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000941a4、FUN_0009b480、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009b918
// 地址：0x9b918
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0009b918(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *__s;
  undefined4 *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;

  iVar5 = param_2[4];
  if ((*param_2 == 0x20) && (iVar5 == 0)) {
    iVar5 = 1;
  }
  __s = (undefined4 *)FUN_000941a4(param_1,iVar5);
  if (__s != (undefined4 *)0x0) {
    lVar6 = FUN_0009b480(param_3,param_4);
    if (*(int *)(*(int *)(param_1 + 0x9c) + 0x1cc) == 4) {
      if (1 < iVar5) {
        iVar3 = 0;
        puVar1 = __s;
        do {
          iVar3 = iVar3 + 1;
          *puVar1 = 0x20;
          puVar1 = puVar1 + 1;
        } while (iVar5 + -1 != iVar3);
      }
      if (lVar6 == 0) {
        uVar4 = 0x46;
      }
      else {
        uVar4 = 0x54;
      }
      __s[iVar5 + 0x3fffffff] = uVar4;
    }
    else {
      memset(__s,0x20,iVar5 - 1);
      if (lVar6 == 0) {
        uVar2 = 0x46;
      }
      else {
        uVar2 = 0x54;
      }
      *(undefined1 *)((int)__s + iVar5 + -1) = uVar2;
    }
  }
  return;
}
