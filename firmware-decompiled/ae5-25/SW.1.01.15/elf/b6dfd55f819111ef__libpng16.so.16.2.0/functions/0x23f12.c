// 功能：实现 png_write_row：设置、写入或发送数据；调用 FUN_000265c8、memcpy、FUN_000267c0、FUN_000250ec、FUN_000251da，使用字符串 "png_write_info was never called before png_wr…"，并访问全局量 LAB_00023f34，按多分支选择处理路径。
// 名称：png_write_row
// 地址：0x23f12
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_write_row(int param_1,void *param_2)

{
  char *pcVar1;
  bool bVar2;
  bool bVar3;
  int local_1c;
  size_t local_18;
  char local_14;
  char local_13;
  char local_12;
  byte local_11;

  if (param_1 == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0x260) == 0) && (*(char *)(param_1 + 0x29d) == '\0')) {
    if (-1 < *(int *)(param_1 + 0x1bc) << 0x15) {
      pcVar1 = "png_write_info was never called before png_write_row";
      goto LAB_00023f34;
    }
    FUN_000265c8();
  }
  if ((*(char *)(param_1 + 0x29c) == '\0') || (-1 < *(int *)(param_1 + 0x1c4) << 0x1e))
  goto switchD_00023f52_default;
  switch(*(undefined1 *)(param_1 + 0x29d)) {
  case 0:
    if ((*(uint *)(param_1 + 0x260) & 7) != 0) goto LAB_00023f66;
    break;
  case 1:
    if ((*(uint *)(param_1 + 0x260) & 7) != 0) goto LAB_00023f66;
    bVar3 = 3 < *(uint *)(param_1 + 0x248);
    bVar2 = *(uint *)(param_1 + 0x248) == 4;
    goto LAB_00023f7e;
  case 2:
    bVar2 = (*(uint *)(param_1 + 0x260) & 7) == 4;
    goto LAB_00023f8c;
  case 3:
    if ((*(uint *)(param_1 + 0x260) & 3) != 0) goto LAB_00023f66;
    bVar3 = 1 < *(uint *)(param_1 + 0x248);
    bVar2 = *(uint *)(param_1 + 0x248) == 2;
    goto LAB_00023f7e;
  case 4:
    bVar2 = (*(uint *)(param_1 + 0x260) & 3) == 2;
LAB_00023f8c:
    if (!bVar2) goto LAB_00023f66;
    break;
  case 5:
    if (*(int *)(param_1 + 0x260) << 0x1f < 0) goto LAB_00023f66;
    bVar3 = *(int *)(param_1 + 0x248) != 0;
    bVar2 = *(int *)(param_1 + 0x248) == 1;
LAB_00023f7e:
    if (!bVar3 || bVar2) goto LAB_00023f66;
    break;
  case 6:
    if (-1 < *(int *)(param_1 + 0x260) << 0x1f) goto LAB_00023f66;
  }
switchD_00023f52_default:
  local_14 = *(char *)(param_1 + 0x29f);
  local_13 = *(char *)(param_1 + 0x2a1);
  local_1c = *(int *)(param_1 + 0x254);
  local_12 = *(char *)(param_1 + 0x2a4);
  local_11 = local_12 * local_13;
  if (local_11 < 8) {
    local_18 = (uint)local_11 * local_1c + 7 >> 3;
  }
  else {
    local_18 = (uint)(local_11 >> 3) * local_1c;
  }
  memcpy((void *)(*(int *)(param_1 + 0x26c) + 1),param_2,local_18);
  if ((((*(char *)(param_1 + 0x29c) == '\0') || (5 < *(byte *)(param_1 + 0x29d))) ||
      (-1 < *(int *)(param_1 + 0x1c4) << 0x1e)) ||
     (FUN_000267c0(&local_1c,*(int *)(param_1 + 0x26c) + 1), local_1c != 0)) {
    if (*(int *)(param_1 + 0x1c4) != 0) {
      FUN_000250ec(param_1,&local_1c);
    }
    if ((*(byte *)(param_1 + 0x2a2) == local_11) &&
       (*(byte *)(param_1 + 0x2a7) == *(byte *)(param_1 + 0x2a2))) {
      if ((*(int *)(param_1 + 0x3b0) << 0x1d < 0) && (*(char *)(param_1 + 0x3b4) == '@')) {
        FUN_000251da(&local_1c,*(int *)(param_1 + 0x26c) + 1);
      }
      if ((local_14 == '\x03') && (-1 < *(int *)(param_1 + 0x294))) {
        FUN_00023432(param_1,&local_1c);
      }
      FUN_00026954(param_1,&local_1c);
      if (*(code **)(param_1 + 0x310) == (code *)0x0) {
        return;
      }
      (**(code **)(param_1 + 0x310))
                (param_1,*(undefined4 *)(param_1 + 0x260),*(undefined1 *)(param_1 + 0x29d));
      return;
    }
    pcVar1 = "internal write transform logic error";
LAB_00023f34:
                    /* WARNING: Subroutine does not return */
    png_error(param_1,pcVar1);
  }
LAB_00023f66:
  FUN_000266ba(param_1);
  return;
}
