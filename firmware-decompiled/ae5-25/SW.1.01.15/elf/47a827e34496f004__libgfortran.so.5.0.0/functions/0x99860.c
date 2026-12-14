// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000941a4、memset，操作全局量 LAB_000998e0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00099860
// 地址：0x99860
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00099860(int param_1,uint *param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  uint *puVar2;
  undefined1 *puVar3;
  uint *puVar4;
  undefined4 *__s;
  int iVar5;
  size_t sVar6;
  undefined1 uVar7;
  uint uVar8;
  size_t __n;
  uint uVar9;

  if (param_3 < param_4) {
    __n = param_4 - param_3;
    __s = (undefined4 *)FUN_000941a4(param_1,__n,param_3,param_4,param_4);
    if (__s == (undefined4 *)0x0) {
      return;
    }
    if (*(int *)(*(int *)(param_1 + 0x9c) + 0x1cc) == 4) {
      sVar6 = 0;
      do {
        sVar6 = sVar6 + 1;
        *__s = 0x20;
        __s = __s + 1;
      } while (__n != sVar6);
    }
    else {
      memset(__s,0x20,__n);
    }
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x9c) + 0x80);
  if (iVar5 == 1) {
    uVar9 = 0x27;
  }
  else if (iVar5 == 2) {
    uVar9 = 0x22;
  }
  else {
    uVar9 = 0x20;
  }
  if (param_3 < 1) {
    return;
  }
  iVar5 = 0;
  uVar8 = *param_2;
  if (*(int *)(*(int *)(param_1 + 0x9c) + 0x1cc) == 4) goto LAB_000998e0;
  do {
    uVar7 = (undefined1)uVar8;
    if (uVar9 == 0x20 || uVar9 != uVar8) {
      puVar1 = (undefined1 *)FUN_000941a4(param_1,1);
      if (puVar1 == (undefined1 *)0x0) {
        return;
      }
      if (0xff < uVar8) {
        uVar7 = 0x3f;
      }
    }
    else {
      puVar3 = (undefined1 *)FUN_000941a4(param_1,2);
      if (puVar3 == (undefined1 *)0x0) {
        return;
      }
      puVar1 = puVar3 + 1;
      *puVar3 = uVar7;
    }
    *puVar1 = uVar7;
    while( true ) {
      iVar5 = iVar5 + 1;
      if (param_3 == iVar5) {
        return;
      }
      param_2 = param_2 + 1;
      uVar8 = *param_2;
      if (*(int *)(*(int *)(param_1 + 0x9c) + 0x1cc) != 4) break;
LAB_000998e0:
      if (uVar9 == uVar8 && uVar9 != 0x20) {
        puVar4 = (uint *)FUN_000941a4(param_1,2);
        if (puVar4 == (uint *)0x0) {
          return;
        }
        puVar2 = puVar4 + 1;
        *puVar4 = uVar8;
      }
      else {
        puVar2 = (uint *)FUN_000941a4(param_1,1);
        if (puVar2 == (uint *)0x0) {
          return;
        }
      }
      *puVar2 = uVar8;
    }
  } while( true );
}
