// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000126dc，使用字符串 "unexpected entry type %#x after %#x at %d/%d"，并访问全局量 LAB_000130cc，根据条件分支处理。
// 名称：FUN_0001306c
// 地址：0x1306c
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

bool FUN_0001306c(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;

  iVar3 = 0;
  uVar2 = 0xffffffff;
  do {
    if (iVar3 < param_2) {
      uVar1 = (uint)*(byte *)(param_1 + iVar3 * 0x20);
      if (uVar2 == 0xc0) goto LAB_000130cc;
      if ((int)uVar2 < 0xc1) {
        if (uVar2 == 0xffffffff) goto LAB_000130b6;
        if (uVar2 != 0x85) goto LAB_00013090;
LAB_000130c4:
        bVar4 = uVar1 == 0xc0;
      }
      else {
        if (uVar2 == 0xc1) {
          if (uVar1 != 0xc1) {
            if (uVar1 < 0xe0) {
              bVar4 = false;
            }
            else {
              bVar4 = true;
            }
            goto LAB_000130dc;
          }
        }
        else {
          if (0x1f < uVar2 - 0xe0) goto LAB_00013090;
          if (uVar1 < 0xe0) goto LAB_000130ae;
        }
LAB_000130ee:
        bVar4 = true;
      }
    }
    else {
      if (uVar2 != 0xc0) {
        if ((int)uVar2 < 0xc1) {
          if (uVar2 == 0xffffffff) {
            uVar1 = uVar2;
LAB_000130b6:
            bVar4 = uVar1 == 0x85;
            goto LAB_000130dc;
          }
          if (uVar2 == 0x85) {
            uVar1 = 0xffffffff;
            goto LAB_000130c4;
          }
        }
        else {
          if (uVar2 == 0xc1) {
            uVar1 = 0xffffffff;
            goto LAB_000130ee;
          }
          if (uVar2 - 0xe0 < 0x20) {
            uVar1 = 0xffffffff;
LAB_000130ae:
            bVar4 = uVar1 == 0xffffffff;
            goto LAB_000130dc;
          }
        }
        uVar1 = 0xffffffff;
        goto LAB_00013090;
      }
      uVar1 = 0xffffffff;
LAB_000130cc:
      bVar4 = uVar1 == 0xc1;
    }
LAB_000130dc:
    if (bVar4 == false) {
LAB_00013090:
      FUN_000126dc("unexpected entry type %#x after %#x at %d/%d",uVar1,uVar2,iVar3,param_2,param_2,
                   param_3);
      return false;
    }
    iVar3 = iVar3 + 1;
    if (param_2 < iVar3) {
      return bVar4;
    }
    uVar2 = uVar1;
  } while( true );
}
