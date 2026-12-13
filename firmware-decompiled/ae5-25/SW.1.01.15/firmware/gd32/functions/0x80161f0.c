// 功能：功能未能确认；检查 *(char *)(local_28 + 0xe) == '\x02'；调用 0x8015668、0x8015628、0x80155f0；调用方含 0x8014374。
// 名称：FUN_080161f0
// 地址：0x80161f0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080161f0(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 local_40;
  int local_3c [4];
  undefined2 *local_2c;
  undefined2 *local_28;
  int local_24 [6];

  local_24[4] = 0;
  local_24[3] = 0;
  local_24[2] = 0;
  local_24[1] = 0;
  local_24[0] = 0;
  local_28 = (undefined2 *)0x0;
  local_2c = (undefined2 *)0x0;
  iVar2 = FUN_08015668(param_1,local_24 + 1,&local_28);
  if ((iVar2 != 0) &&
     (iVar2 = FUN_08015628(*local_28,local_24 + 4,local_24 + 3,local_24 + 2,local_24,&local_2c),
     puVar1 = local_2c, iVar2 != 0)) {
    if (*(char *)(local_28 + 0xe) == '\x02') {
      **(undefined1 **)(*(int *)(local_24[0] + 0xc) + 0xc) = 0;
      if (*(int *)(local_24[0] + 8) != 0) {
        **(undefined1 **)(*(int *)(local_24[0] + 8) + 0xc) = 0;
      }
      *(undefined1 *)(local_2c + 0xe) = 0;
      *(undefined1 *)(local_2c + 4) = 0;
      *(undefined2 *)(*(int *)(*(int *)(local_24[0] + 0xc) + 0xc) + 4) = 0xffff;
      if (*(char *)(local_2c + 0x31) != '\0') {
        local_40 = 0;
        local_3c[0] = 0;
        local_3c[1] = 0;
        local_3c[2] = 0;
        local_3c[3] = 0;
        iVar2 = FUN_08015628(*local_2c,&local_40,local_3c,local_3c + 1,local_3c + 2,local_3c + 3);
        if (iVar2 != 0) {
          **(undefined1 **)(*(int *)(**(int **)(local_3c[0] + 4) + 0xc) + 0xc) = 0;
          *(undefined1 *)(*(int *)(**(int **)(local_3c[0] + 4) + 0x1c) + 0x1c) = 0;
        }
      }
      *(undefined1 *)(puVar1 + 0x31) = 0;
      local_2c[0x2d] = *(ushort *)(*(int *)(local_24[0] + 0x14) + 8) / 5;
      *(undefined1 *)(local_2c + 0x2e) = 1;
      FUN_080155f0(*(undefined2 *)(*(int *)(local_24[3] + 0x10) + 4),param_2);
    }
    else if (*(char *)(local_28 + 0x1e) == '\x02') {
      *(undefined1 *)(local_28 + 0x1e) = 0;
    }
  }
  return;
}
