// 功能：实现 png_read_info：查询、读取或获取所需数据；调用 FUN_0001f81c、FUN_00021308、png_chunk_error、png_chunk_benign_error、FUN_0001fae0，使用字符串 "Missing IHDR before IDAT"，并访问全局量 LAB_0001a22e，根据条件分支处理。
// 名称：png_read_info
// 地址：0x1a212
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_read_info(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  if ((param_1 != 0) && (param_2 != 0)) {
    iVar6 = param_1;
    iVar2 = param_2;
    FUN_0001f81c();
LAB_0001a22e:
    iVar1 = FUN_00021308(param_1);
    iVar5 = *(int *)(param_1 + 0x264);
    uVar4 = *(uint *)(param_1 + 0x1bc);
    if (iVar5 == 0x49444154) {
      if (-1 < (int)(uVar4 << 0x1f)) {
        pcVar3 = "Missing IHDR before IDAT";
LAB_0001a24a:
                    /* WARNING: Subroutine does not return */
        png_chunk_error(param_1,pcVar3);
      }
      if ((*(char *)(param_1 + 0x29f) == '\x03') && (-1 < (int)(uVar4 << 0x1e))) {
        pcVar3 = "Missing PLTE before IDAT";
        goto LAB_0001a24a;
      }
      if ((int)(uVar4 << 0x1c) < 0) {
        png_chunk_benign_error(param_1,"Too many IDATs found");
      }
      *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 4;
    }
    else {
      if ((int)(uVar4 << 0x1d) < 0) {
        *(uint *)(param_1 + 0x1bc) = uVar4 | 8;
      }
      if (iVar5 == 0x49484452) {
        FUN_0001fae0(param_1,param_2);
        goto LAB_0001a22e;
      }
      if (iVar5 == 0x49454e44) {
        FUN_0001fd08(param_1,param_2,iVar1,0x49454e44,iVar6,iVar2,param_3);
        goto LAB_0001a22e;
      }
    }
    iVar2 = FUN_000153c4(param_1,iVar5);
    if (iVar2 == 0) {
      if (iVar5 == 0x504c5445) {
        FUN_0001fbbc(param_1,param_2,iVar1,0);
        iVar2 = iVar1;
      }
      else {
        if (iVar5 == 0x49444154) {
          *(int *)(param_1 + 0x284) = iVar1;
          return;
        }
        if (iVar5 == 0x624b4744) {
          FUN_000206ac(param_1,param_2);
          iVar2 = iVar1;
        }
        else if (iVar5 == 0x6348524d) {
          FUN_0001feac(param_1,param_2);
          iVar2 = iVar1;
        }
        else if (iVar5 == 0x67414d41) {
          FUN_0001fd4c(param_1,param_2);
          iVar2 = iVar1;
        }
        else if (iVar5 == 0x68495354) {
          FUN_000207fc(param_1,param_2);
          iVar2 = iVar1;
        }
        else if (iVar5 == 0x6f464673) {
          FUN_0002097c(param_1,param_2);
          iVar2 = iVar1;
        }
        else if (iVar5 == 0x7043414c) {
          FUN_00020a3c(param_1,param_2);
          iVar2 = iVar1;
        }
        else if (iVar5 == 0x7343414c) {
          FUN_00020c0c(param_1,param_2);
          iVar2 = iVar1;
        }
        else if (iVar5 == 0x70485973) {
          FUN_000208bc(param_1,param_2);
          iVar2 = iVar1;
        }
        else if (iVar5 == 0x73424954) {
          FUN_0001fdc8(param_1,param_2);
          iVar2 = iVar1;
        }
        else if (iVar5 == 0x73524742) {
          FUN_0001ffe0(param_1,param_2);
          iVar2 = iVar1;
        }
        else if (iVar5 == 0x69434350) {
          FUN_00020084(param_1,param_2);
          iVar2 = iVar1;
        }
        else if (iVar5 == 0x73504c54) {
          FUN_000203b0(param_1,param_2);
          iVar2 = iVar1;
        }
        else if (iVar5 == 0x74455874) {
          FUN_00020e08(param_1,param_2);
          iVar2 = iVar1;
        }
        else if (iVar5 == 0x74494d45) {
          FUN_00020d60(param_1,param_2);
          iVar2 = iVar1;
        }
        else if (iVar5 == 0x74524e53) {
          FUN_00020558(param_1,param_2);
          iVar2 = iVar1;
        }
        else if (iVar5 == 0x7a545874) {
          FUN_00020ee8(param_1,param_2);
          iVar2 = iVar1;
        }
        else if (iVar5 == 0x69545874) {
          FUN_00021020(param_1,param_2);
          iVar2 = iVar1;
        }
        else {
          FUN_000211dc(param_1,param_2,iVar1,0);
          iVar2 = iVar1;
        }
      }
      goto LAB_0001a22e;
    }
    FUN_000211dc(param_1,param_2);
    iVar2 = iVar1;
    if (iVar5 == 0x504c5445) {
      *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 2;
      goto LAB_0001a22e;
    }
    if (iVar5 != 0x49444154) goto LAB_0001a22e;
    *(undefined4 *)(param_1 + 0x284) = 0;
  }
  return;
}
