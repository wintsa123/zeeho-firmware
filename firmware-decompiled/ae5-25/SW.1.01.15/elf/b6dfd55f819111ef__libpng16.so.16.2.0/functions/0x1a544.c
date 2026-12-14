// 功能：实现 png_read_row：查询、读取或获取所需数据；调用 FUN_00021c70、png_error、FUN_00021a08、FUN_00021984、memcpy，使用字符串 "Invalid attempt to read row data"，并访问全局量 LAB_0001a5de，按多分支选择处理路径。
// 名称：png_read_row
// 地址：0x1a544
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_read_row(int param_1,int param_2,int param_3)

{
  byte bVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  int local_1c;
  uint local_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined2 local_12;

  if (param_1 == 0) {
    return;
  }
  if (-1 < *(int *)(param_1 + 0x1c0) << 0x19) {
    FUN_00021c70();
  }
  local_14 = *(undefined1 *)(param_1 + 0x29f);
  local_1c = *(int *)(param_1 + 0x25c);
  local_13 = *(undefined1 *)(param_1 + 0x2a0);
  local_12 = *(ushort *)(param_1 + 0x2a2) << 8 | *(ushort *)(param_1 + 0x2a2) >> 8;
  uVar4 = (uint)*(byte *)(param_1 + 0x2a2);
  local_18 = uVar4;
  if (7 < uVar4) {
    local_18 = (uint)(*(byte *)(param_1 + 0x2a2) >> 3);
  }
  local_18 = local_18 * local_1c;
  if (uVar4 < 8) {
    local_18 = local_18 + 7 >> 3;
  }
  if ((*(char *)(param_1 + 0x29c) == '\0') || (-1 < *(int *)(param_1 + 0x1c4) << 0x1e))
  goto LAB_0001a5de;
  uVar4 = *(uint *)(param_1 + 0x260);
  switch(*(undefined1 *)(param_1 + 0x29d)) {
  case 0:
    if ((uVar4 & 7) == 0) goto LAB_0001a5de;
    break;
  case 1:
    if ((uVar4 & 7) == 0) {
      bVar6 = 3 < *(uint *)(param_1 + 0x248);
      bVar5 = *(uint *)(param_1 + 0x248) == 4;
LAB_0001a5dc:
      if (bVar6 && !bVar5) goto LAB_0001a5de;
    }
    break;
  case 2:
    if ((uVar4 & 7) == 4) goto LAB_0001a5de;
    if (param_3 == 0) goto LAB_0001a5c8;
    uVar4 = uVar4 & 4;
LAB_0001a600:
    if (uVar4 == 0) goto LAB_0001a5c8;
    goto LAB_0001a5be;
  case 3:
    if ((uVar4 & 3) == 0) {
      bVar6 = 1 < *(uint *)(param_1 + 0x248);
      bVar5 = *(uint *)(param_1 + 0x248) == 2;
      goto LAB_0001a5dc;
    }
    break;
  case 4:
    if ((uVar4 & 3) != 2) {
      if (param_3 == 0) goto LAB_0001a5c8;
      uVar4 = uVar4 & 2;
      goto LAB_0001a600;
    }
    goto LAB_0001a5de;
  case 5:
    if (-1 < (int)(uVar4 << 0x1f)) {
      bVar6 = *(int *)(param_1 + 0x248) != 0;
      bVar5 = *(int *)(param_1 + 0x248) == 1;
      goto LAB_0001a5dc;
    }
    break;
  default:
    if (-1 < (int)(uVar4 << 0x1f)) goto LAB_0001a5c8;
LAB_0001a5de:
    if (-1 < *(int *)(param_1 + 0x1bc) << 0x1d) {
      pcVar2 = "Invalid attempt to read row data";
LAB_0001a5ea:
                    /* WARNING: Subroutine does not return */
      png_error(param_1,pcVar2);
    }
    FUN_00021a08(param_1,*(undefined4 *)(param_1 + 0x26c),local_18 + 1);
    bVar1 = **(byte **)(param_1 + 0x26c);
    if (bVar1 != 0) {
      if (4 < bVar1) {
        pcVar2 = "bad adaptive filter value";
        goto LAB_0001a5ea;
      }
      FUN_00021984(param_1,&local_1c,*(byte **)(param_1 + 0x26c) + 1,*(int *)(param_1 + 0x268) + 1,
                   bVar1);
    }
    memcpy(*(void **)(param_1 + 0x268),*(void **)(param_1 + 0x26c),local_18 + 1);
    if ((*(int *)(param_1 + 0x3b0) << 0x1d < 0) && (*(char *)(param_1 + 0x3b4) == '@')) {
      FUN_0001f29c(&local_1c,*(int *)(param_1 + 0x26c) + 1);
    }
    if (*(int *)(param_1 + 0x1c4) != 0) {
      FUN_0001ef5e(param_1,&local_1c);
    }
    if (*(byte *)(param_1 + 0x2a7) == 0) {
      *(byte *)(param_1 + 0x2a7) = local_12._1_1_;
      if (*(byte *)(param_1 + 0x2a6) < local_12._1_1_) {
        pcVar2 = "sequential row overflow";
        goto LAB_0001a5ea;
      }
    }
    else if (*(byte *)(param_1 + 0x2a7) != local_12._1_1_) {
      pcVar2 = "internal sequential row size calculation error";
      goto LAB_0001a5ea;
    }
    if ((*(char *)(param_1 + 0x29c) == '\0') || (-1 < *(int *)(param_1 + 0x1c4) << 0x1e)) {
      if (param_2 != 0) {
        FUN_00021356(param_1,param_2,0xffffffff);
      }
      if (param_3 == 0) goto LAB_0001a6fa;
      uVar3 = 0xffffffff;
    }
    else {
      if (*(byte *)(param_1 + 0x29d) < 6) {
        FUN_00021688(&local_1c,*(int *)(param_1 + 0x26c) + 1);
      }
      if (param_3 != 0) {
        FUN_00021356(param_1,param_3,1);
      }
      if (param_2 == 0) goto LAB_0001a6fa;
      uVar3 = 0;
      param_3 = param_2;
    }
    FUN_00021356(param_1,param_3,uVar3);
LAB_0001a6fa:
    FUN_00021b9c(param_1);
    if (*(code **)(param_1 + 0x30c) == (code *)0x0) {
      return;
    }
    (**(code **)(param_1 + 0x30c))
              (param_1,*(undefined4 *)(param_1 + 0x260),*(undefined1 *)(param_1 + 0x29d));
    return;
  }
  if (param_3 != 0) {
LAB_0001a5be:
    FUN_00021356(param_1,param_3,1);
  }
LAB_0001a5c8:
  FUN_00021b9c(param_1);
  return;
}
