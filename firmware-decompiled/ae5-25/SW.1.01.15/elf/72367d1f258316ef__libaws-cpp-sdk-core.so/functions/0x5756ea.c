// 功能：打印 JSON 对象：输出 '{'，按深度输出制表符缩进，依次打印转义键、冒号、值和逗号/换行，最后输出 '}' 并维护缩进深度
// 名称：FUN_005756ea
// 地址：0x5756ea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005756ea(int param_1,int param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint local_18;
  uint local_14;
  int *local_10;
  undefined1 *local_c;

  local_10 = *(int **)(param_1 + 8);
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    if (*(int *)(param_2 + 0x14) == 0) {
      iVar3 = 1;
    }
    else {
      iVar3 = 2;
    }
    puVar1 = (undefined1 *)FUN_00573e3c(param_2,iVar3 + 1);
    if (puVar1 == (undefined1 *)0x0) {
      uVar2 = 0;
    }
    else {
      *puVar1 = 0x7b;
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
      if (*(int *)(param_2 + 0x14) != 0) {
        puVar1[1] = 10;
      }
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + iVar3;
      for (; local_10 != (int *)0x0; local_10 = (int *)*local_10) {
        if (*(int *)(param_2 + 0x14) != 0) {
          local_c = (undefined1 *)FUN_00573e3c(param_2,*(undefined4 *)(param_2 + 0xc));
          if (local_c == (undefined1 *)0x0) {
            return 0;
          }
          for (local_14 = 0; local_14 < *(uint *)(param_2 + 0xc); local_14 = local_14 + 1) {
            *local_c = 9;
            local_c = local_c + 1;
          }
          *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + *(int *)(param_2 + 0xc);
        }
        iVar3 = FUN_0057472e(local_10[8],param_2);
        if (iVar3 == 0) {
          return 0;
        }
        FUN_00573f70(param_2);
        if (*(int *)(param_2 + 0x14) == 0) {
          iVar3 = 1;
        }
        else {
          iVar3 = 2;
        }
        puVar1 = (undefined1 *)FUN_00573e3c(param_2,iVar3);
        if (puVar1 == (undefined1 *)0x0) {
          return 0;
        }
        *puVar1 = 0x3a;
        if (*(int *)(param_2 + 0x14) != 0) {
          puVar1[1] = 9;
        }
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + iVar3;
        iVar3 = FUN_00575088(local_10,param_2);
        if (iVar3 == 0) {
          return 0;
        }
        FUN_00573f70(param_2);
        iVar3 = (uint)(*local_10 != 0) + (uint)(*(int *)(param_2 + 0x14) != 0);
        puVar1 = (undefined1 *)FUN_00573e3c(param_2,iVar3 + 1);
        if (puVar1 == (undefined1 *)0x0) {
          return 0;
        }
        local_c = puVar1;
        if (*local_10 != 0) {
          local_c = puVar1 + 1;
          *puVar1 = 0x2c;
        }
        if (*(int *)(param_2 + 0x14) != 0) {
          *local_c = 10;
          local_c = local_c + 1;
        }
        *local_c = 0;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + iVar3;
      }
      if (*(int *)(param_2 + 0x14) == 0) {
        iVar3 = 2;
      }
      else {
        iVar3 = *(int *)(param_2 + 0xc) + 1;
      }
      local_c = (undefined1 *)FUN_00573e3c(param_2,iVar3);
      if (local_c == (undefined1 *)0x0) {
        uVar2 = 0;
      }
      else {
        if (*(int *)(param_2 + 0x14) != 0) {
          for (local_18 = 0; local_18 < *(int *)(param_2 + 0xc) - 1U; local_18 = local_18 + 1) {
            *local_c = 9;
            local_c = local_c + 1;
          }
        }
        *local_c = 0x7d;
        local_c[1] = 0;
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + -1;
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}
