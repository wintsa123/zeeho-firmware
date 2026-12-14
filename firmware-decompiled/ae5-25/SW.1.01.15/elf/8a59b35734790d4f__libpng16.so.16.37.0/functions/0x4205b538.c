// 功能：实现 png_read_row：查询、读取或获取所需数据；调用 FUN_4206464c、FUN_42063c90、FUN_42064568、png_error、FUN_420643a4，使用字符串 "Invalid attempt to read row data"，并访问全局量 LAB_4205b760，按多分支选择处理路径。
// 名称：png_read_row
// 地址：0x4205b538
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_read_row(int param_1,int param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  byte *__src;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_24;
  uint local_20;
  byte local_1c;
  char local_1b;
  undefined2 local_1a;

  if (param_1 == 0) {
    return;
  }
  if (-1 < *(int *)(param_1 + 0x1c0) << 0x19) {
    FUN_4206464c();
  }
  local_24 = *(int *)(param_1 + 0x25c);
  local_1a = *(ushort *)(param_1 + 0x29a) << 8 | *(ushort *)(param_1 + 0x29a) >> 8;
  uVar4 = (uint)*(byte *)(param_1 + 0x29a);
  local_1c = *(byte *)(param_1 + 0x297);
  local_20 = uVar4;
  if (7 < uVar4) {
    local_20 = (uint)(*(byte *)(param_1 + 0x29a) >> 3);
  }
  local_1b = *(char *)(param_1 + 0x298);
  local_20 = local_20 * local_24;
  if (uVar4 < 8) {
    local_20 = local_20 + 7 >> 3;
  }
  if ((*(char *)(param_1 + 0x294) != '\0') && (*(int *)(param_1 + 0x1c4) << 0x1e < 0)) {
    uVar4 = *(uint *)(param_1 + 0x260);
    switch(*(undefined1 *)(param_1 + 0x295)) {
    case 0:
      if ((uVar4 & 7) != 0) {
joined_r0x4205b776:
        if (param_3 == 0) goto LAB_4205b760;
LAB_4205b78c:
        FUN_42063c90(param_1,param_3,1);
LAB_4205b760:
        FUN_42064568(param_1);
        return;
      }
      break;
    case 1:
      if (((uVar4 & 7) != 0) || (*(uint *)(param_1 + 0x248) < 5)) goto joined_r0x4205b776;
      break;
    case 2:
      if ((uVar4 & 7) != 4) {
        if (param_3 == 0) goto LAB_4205b760;
        iVar6 = uVar4 << 0x1d;
joined_r0x4205b78a:
        if (-1 < iVar6) goto LAB_4205b760;
        goto LAB_4205b78c;
      }
      break;
    case 3:
      if (((uVar4 & 3) != 0) || (*(uint *)(param_1 + 0x248) < 3)) goto joined_r0x4205b776;
      break;
    case 4:
      if ((uVar4 & 3) != 2) {
        if (param_3 == 0) goto LAB_4205b760;
        iVar6 = uVar4 << 0x1e;
        goto joined_r0x4205b78a;
      }
      break;
    case 5:
      if (((int)(uVar4 << 0x1f) < 0) || (*(uint *)(param_1 + 0x248) < 2)) goto joined_r0x4205b776;
      break;
    default:
      if (-1 < (int)(uVar4 << 0x1f)) goto LAB_4205b760;
    }
  }
  if (-1 < *(int *)(param_1 + 0x1bc) << 0x1d) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Invalid attempt to read row data");
  }
  **(undefined1 **)(param_1 + 0x26c) = 0xff;
  FUN_420643a4(param_1,*(undefined4 *)(param_1 + 0x26c),local_20 + 1);
  __src = *(byte **)(param_1 + 0x26c);
  bVar1 = *__src;
  if (bVar1 != 0) {
    if (4 < bVar1) {
                    /* WARNING: Subroutine does not return */
      png_error(param_1,"bad adaptive filter value");
    }
    FUN_4206431c(param_1,&local_24,__src + 1,*(int *)(param_1 + 0x268) + 1,bVar1);
    __src = *(byte **)(param_1 + 0x26c);
  }
  memcpy(*(void **)(param_1 + 0x268),__src,local_20 + 1);
  if (((*(int *)(param_1 + 0x39c) << 0x1d < 0) && (*(char *)(param_1 + 0x3a0) == '@')) &&
     (uVar4 = (uint)local_1c, (int)(uVar4 << 0x1e) < 0)) {
    iVar6 = *(int *)(param_1 + 0x26c);
    puVar5 = (ushort *)(iVar6 + 1);
    if (local_1b == '\b') {
      if (uVar4 == 2) {
        iVar8 = 3;
      }
      else {
        if (uVar4 != 6) goto LAB_4205b61e;
        iVar8 = 4;
      }
      if (local_24 != 0) {
        iVar3 = 0;
        do {
          iVar3 = iVar3 + 1;
          *(char *)(iVar6 + 1) = *(char *)(iVar6 + 1) + *(char *)(iVar6 + 2);
          *(char *)(iVar6 + 3) = *(char *)(iVar6 + 2) + *(char *)(iVar6 + 3);
          iVar6 = iVar6 + iVar8;
        } while (local_24 != iVar3);
      }
    }
    else if (local_1b == '\x10') {
      if (uVar4 == 2) {
        iVar6 = 6;
      }
      else {
        if (uVar4 != 6) goto LAB_4205b61e;
        iVar6 = 8;
      }
      if (local_24 != 0) {
        iVar8 = 0;
        do {
          iVar8 = iVar8 + 1;
          uVar2 = puVar5[1] << 8 | puVar5[1] >> 8;
          iVar3 = ((*puVar5 & 0xff) << 8 | (uint)(*puVar5 >> 8)) + (uint)uVar2;
          iVar7 = ((puVar5[2] & 0xff) << 8 | (uint)(puVar5[2] >> 8)) + (uint)uVar2;
          *(char *)((int)puVar5 + 1) = (char)iVar3;
          *(char *)((int)puVar5 + 5) = (char)iVar7;
          *(char *)puVar5 = (char)((uint)iVar3 >> 8);
          *(char *)(puVar5 + 2) = (char)((uint)iVar7 >> 8);
          puVar5 = (ushort *)((int)puVar5 + iVar6);
        } while (local_24 != iVar8);
      }
    }
  }
LAB_4205b61e:
  if (*(int *)(param_1 + 0x1c4) == 0) {
    bVar1 = *(byte *)(param_1 + 0x29f);
    uVar2 = local_1a;
  }
  else {
    FUN_4205f008(param_1,&local_24);
    bVar1 = *(byte *)(param_1 + 0x29f);
    uVar2 = local_1a;
  }
  local_1a._1_1_ = (byte)(uVar2 >> 8);
  local_1a = uVar2;
  if (bVar1 == 0) {
    *(byte *)(param_1 + 0x29f) = local_1a._1_1_;
    if (*(byte *)(param_1 + 0x29e) < local_1a._1_1_) {
                    /* WARNING: Subroutine does not return */
      png_error(param_1,"sequential row overflow");
    }
  }
  else if (local_1a._1_1_ != bVar1) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"internal sequential row size calculation error");
  }
  if ((*(char *)(param_1 + 0x294) == '\0') || (-1 < *(int *)(param_1 + 0x1c4) << 0x1e)) {
    if (param_2 != 0) {
      FUN_42063c90(param_1,param_2,0xffffffff);
    }
    if (param_3 != 0) {
      FUN_42063c90(param_1,param_3,0xffffffff);
    }
  }
  else {
    if (*(byte *)(param_1 + 0x295) < 6) {
      FUN_42064000(&local_24,*(int *)(param_1 + 0x26c) + 1);
    }
    if (param_3 != 0) {
      FUN_42063c90(param_1,param_3,1);
    }
    if (param_2 != 0) {
      FUN_42063c90(param_1,param_2,0);
    }
  }
  FUN_42064568(param_1);
  if (*(code **)(param_1 + 0x308) != (code *)0x0) {
    (**(code **)(param_1 + 0x308))
              (param_1,*(undefined4 *)(param_1 + 0x260),*(undefined1 *)(param_1 + 0x295));
  }
  return;
}
