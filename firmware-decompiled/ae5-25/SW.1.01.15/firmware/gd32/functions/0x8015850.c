// 功能：功能未能确认；查找通道及其关联缓冲区，按完成状态处理并清理运行标志。调用方含 0x80152a4、0x8015578。
// 名称：FUN_08015850
// 地址：0x8015850
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08015850(undefined4 param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  undefined2 *local_3c;
  undefined4 local_38;
  int local_34 [10];

  local_34[8] = 0;
  local_34[7] = 0;
  local_34[6] = 0;
  local_34[5] = 0;
  local_34[4] = 0;
  iVar2 = FUN_08015628(param_1,local_34 + 8,local_34 + 7,local_34 + 6,local_34 + 5,local_34 + 4);
  if (iVar2 != 0) {
    if (param_2 == 0) {
      if (*(char *)(local_34[4] + 0x62) != '\0') {
        local_34[4] = *(int *)(**(int **)(local_34[7] + 4) + 0x1c);
      }
      *(undefined1 *)(local_34[4] + 0x1c) = 3;
    }
    else if (param_2 == 1) {
      local_4c = 0;
      local_48 = 0;
      local_44 = 0;
      local_40 = 0;
      local_3c = (undefined2 *)0x0;
      iVar2 = FUN_08015628(param_1,&local_4c,&local_48,&local_44,&local_40,&local_3c);
      puVar1 = local_3c;
      if (iVar2 != 0) {
        **(undefined1 **)(*(int *)(local_40 + 0xc) + 0xc) = 0;
        if (*(int *)(local_40 + 8) != 0) {
          **(undefined1 **)(*(int *)(local_40 + 8) + 0xc) = 0;
        }
        *(undefined1 *)(local_3c + 0xe) = 0;
        *(undefined1 *)(local_3c + 4) = 0;
        *(undefined2 *)(*(int *)(*(int *)(local_40 + 0xc) + 0xc) + 4) = 0xffff;
        if (*(char *)(local_3c + 0x31) != '\0') {
          local_38 = 0;
          local_34[0] = 0;
          local_34[1] = 0;
          local_34[2] = 0;
          local_34[3] = 0;
          iVar2 = FUN_08015628(*local_3c,&local_38,local_34,local_34 + 1,local_34 + 2,local_34 + 3);
          if (iVar2 != 0) {
            **(undefined1 **)(*(int *)(**(int **)(local_34[0] + 4) + 0xc) + 0xc) = 0;
            *(undefined1 *)(*(int *)(**(int **)(local_34[0] + 4) + 0x1c) + 0x1c) = 0;
          }
        }
        *(undefined1 *)(puVar1 + 0x31) = 0;
      }
    }
  }
  return;
}
