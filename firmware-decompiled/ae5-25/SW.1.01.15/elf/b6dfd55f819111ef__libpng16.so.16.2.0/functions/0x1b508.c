// 功能：实现 png_read_end：查询、读取或获取所需数据；调用 FUN_000153c4、FUN_00021b3c、png_benign_error、FUN_00021308、FUN_0001fae0，使用字符串 "Read palette index exceeding num_palette"，根据条件分支处理，包含循环遍历。
// 名称：png_read_end
// 地址：0x1b508
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_read_end(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1 != 0) {
    iVar1 = FUN_000153c4(param_1,0x49444154,param_3,param_4,param_1,param_2);
    if (iVar1 == 0) {
      FUN_00021b3c(param_1);
    }
    if ((*(char *)(param_1 + 0x29f) == '\x03') &&
       ((int)(uint)*(ushort *)(param_1 + 0x290) < *(int *)(param_1 + 0x294))) {
      png_benign_error(param_1,"Read palette index exceeding num_palette");
    }
    do {
      iVar1 = FUN_00021308(param_1);
      iVar3 = *(int *)(param_1 + 0x264);
      if (iVar3 == 0x49484452) {
        FUN_0001fae0(param_1,param_2);
      }
      else if (iVar3 == 0x49454e44) {
        FUN_0001fd08(param_1,param_2);
      }
      else {
        iVar2 = FUN_000153c4(param_1,iVar3,iVar1);
        if (iVar2 == 0) {
          if (iVar3 == 0x49444154) {
            if ((iVar1 != 0) || (*(int *)(param_1 + 0x1bc) << 0x12 < 0)) {
              png_benign_error(param_1,"Too many IDATs found");
            }
            FUN_0001f9ce(param_1,iVar1);
          }
          else if (iVar3 == 0x504c5445) {
            FUN_0001fbbc(param_1,param_2);
          }
          else if (iVar3 == 0x624b4744) {
            FUN_000206ac(param_1,param_2);
          }
          else if (iVar3 == 0x6348524d) {
            FUN_0001feac(param_1,param_2);
          }
          else if (iVar3 == 0x67414d41) {
            FUN_0001fd4c(param_1,param_2);
          }
          else if (iVar3 == 0x68495354) {
            FUN_000207fc(param_1,param_2);
          }
          else if (iVar3 == 0x6f464673) {
            FUN_0002097c(param_1,param_2);
          }
          else if (iVar3 == 0x7043414c) {
            FUN_00020a3c(param_1,param_2);
          }
          else if (iVar3 == 0x7343414c) {
            FUN_00020c0c(param_1,param_2);
          }
          else if (iVar3 == 0x70485973) {
            FUN_000208bc(param_1,param_2);
          }
          else if (iVar3 == 0x73424954) {
            FUN_0001fdc8(param_1,param_2);
          }
          else if (iVar3 == 0x73524742) {
            FUN_0001ffe0(param_1,param_2);
          }
          else if (iVar3 == 0x69434350) {
            FUN_00020084(param_1,param_2);
          }
          else if (iVar3 == 0x73504c54) {
            FUN_000203b0(param_1,param_2);
          }
          else if (iVar3 == 0x74455874) {
            FUN_00020e08(param_1,param_2);
          }
          else if (iVar3 == 0x74494d45) {
            FUN_00020d60(param_1,param_2);
          }
          else if (iVar3 == 0x74524e53) {
            FUN_00020558(param_1,param_2);
          }
          else if (iVar3 == 0x7a545874) {
            FUN_00020ee8(param_1,param_2);
          }
          else if (iVar3 == 0x69545874) {
            FUN_00021020(param_1,param_2);
          }
          else {
            FUN_000211dc(param_1,param_2,iVar1,0);
          }
        }
        else {
          if ((iVar3 == 0x49444154) && ((iVar1 != 0 || (*(int *)(param_1 + 0x1bc) << 0x12 < 0)))) {
            png_benign_error(param_1,"Too many IDATs found");
          }
          FUN_000211dc(param_1,param_2,iVar1,iVar2);
          if (iVar3 == 0x504c5445) {
            *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 2;
          }
        }
      }
    } while (-1 < *(int *)(param_1 + 0x1bc) << 0x1b);
  }
  return;
}
