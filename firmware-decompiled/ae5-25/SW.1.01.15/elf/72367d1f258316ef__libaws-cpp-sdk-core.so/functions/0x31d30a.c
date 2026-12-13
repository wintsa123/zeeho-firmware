// 功能：功能未能确认；可见对 cJSON_AS4CPP_Delete、cJSON_AS4CPP_Duplicate 的调用。
// 名称：cJSON_AS4CPP_Duplicate
// 地址：0x31d30a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int cJSON_AS4CPP_Duplicate(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *local_14;
  undefined4 *local_10;
  int local_c;

  local_c = 0;
  local_14 = (int *)0x0;
  if ((param_1 == 0) || (local_c = FUN_0031a250(&DAT_00671560), local_c == 0)) {
LAB_0031d436:
    if (local_c != 0) {
      cJSON_AS4CPP_Delete(local_c);
    }
    local_c = 0;
  }
  else {
    *(uint *)(local_c + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffeff;
    *(undefined4 *)(local_c + 0x14) = *(undefined4 *)(param_1 + 0x14);
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(local_c + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(local_c + 0x1c) = uVar2;
    if (*(int *)(param_1 + 0x10) != 0) {
      uVar2 = FUN_0031a112(*(undefined4 *)(param_1 + 0x10),&DAT_00671560);
      *(undefined4 *)(local_c + 0x10) = uVar2;
      if (*(int *)(local_c + 0x10) == 0) goto LAB_0031d436;
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      if ((*(uint *)(param_1 + 0xc) & 0x200) == 0) {
        uVar2 = FUN_0031a112(*(undefined4 *)(param_1 + 0x20),&DAT_00671560);
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 0x20);
      }
      *(undefined4 *)(local_c + 0x20) = uVar2;
      if (*(int *)(local_c + 0x20) == 0) goto LAB_0031d436;
    }
    if (param_2 != 0) {
      for (local_10 = *(undefined4 **)(param_1 + 8); local_10 != (undefined4 *)0x0;
          local_10 = (undefined4 *)*local_10) {
        piVar1 = (int *)cJSON_AS4CPP_Duplicate(local_10,1);
        if (piVar1 == (int *)0x0) goto LAB_0031d436;
        if (local_14 == (int *)0x0) {
          *(int **)(local_c + 8) = piVar1;
        }
        else {
          *local_14 = (int)piVar1;
          piVar1[1] = (int)local_14;
        }
        local_14 = piVar1;
      }
      if ((local_c != 0) && (*(int *)(local_c + 8) != 0)) {
        *(int **)(*(int *)(local_c + 8) + 4) = local_14;
      }
    }
  }
  return local_c;
}
