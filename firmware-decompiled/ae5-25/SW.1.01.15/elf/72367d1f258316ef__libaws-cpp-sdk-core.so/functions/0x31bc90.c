// 功能：打印 JSON 数组：逐项递归输出并在元素间按格式化开关追加逗号与空格，首尾加方括号
// 名称：FUN_0031bc90
// 地址：0x31bc90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0031bc90(int param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_10;
  undefined1 *local_c;

  local_10 = *(int **)(param_1 + 8);
  if (param_2 == 0) {
    uVar3 = 0;
  }
  else {
    puVar1 = (undefined1 *)FUN_0031a6b8(param_2,1);
    if (puVar1 == (undefined1 *)0x0) {
      uVar3 = 0;
    }
    else {
      *puVar1 = 0x5b;
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
      for (; local_10 != (int *)0x0; local_10 = (int *)*local_10) {
        iVar2 = FUN_0031b92c(local_10,param_2);
        if (iVar2 == 0) {
          return 0;
        }
        FUN_0031a7f2(param_2);
        if (*local_10 != 0) {
          if (*(int *)(param_2 + 0x14) == 0) {
            iVar2 = 1;
          }
          else {
            iVar2 = 2;
          }
          puVar1 = (undefined1 *)FUN_0031a6b8(param_2,iVar2 + 1);
          if (puVar1 == (undefined1 *)0x0) {
            return 0;
          }
          *puVar1 = 0x2c;
          local_c = puVar1 + 1;
          if (*(int *)(param_2 + 0x14) != 0) {
            local_c = puVar1 + 2;
            puVar1[1] = 0x20;
          }
          *local_c = 0;
          *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + iVar2;
        }
      }
      puVar1 = (undefined1 *)FUN_0031a6b8(param_2,2);
      if (puVar1 == (undefined1 *)0x0) {
        uVar3 = 0;
      }
      else {
        *puVar1 = 0x5d;
        puVar1[1] = 0;
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + -1;
        uVar3 = 1;
      }
    }
  }
  return uVar3;
}
