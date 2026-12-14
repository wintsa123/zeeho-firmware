// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f5c4、FUN_0002edc4、FUN_0002edfc、FUN_0002ee04、FUN_0002f094，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00038ae8
// 地址：0x38ae8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_00038ae8(uint param_1,int param_2,uint *param_3)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_28;
  undefined4 local_24 [2];

  local_28 = FUN_0002f5c4();
  iVar3 = FUN_0002edc4(&local_28);
  if (iVar3 != 0) {
    *param_3 = param_1;
    param_3[5] = param_1;
    local_24[0] = local_28;
    uVar4 = FUN_0002edfc(local_24);
    if (param_1 < uVar4) {
      iVar5 = FUN_0002edfc(local_24);
      *(byte *)((int)param_3 + 0x25) = *(byte *)((int)param_3 + 0x25) & 0xcf;
      param_3[6] = iVar5 - param_1;
    }
    else {
      uVar4 = FUN_0002ee04(local_24);
      if (uVar4 < param_2 + param_1) {
        iVar5 = FUN_0002ee04(local_24);
        *(byte *)((int)param_3 + 0x25) = *(byte *)((int)param_3 + 0x25) & 0xcf | 0x10;
        param_3[6] = param_1 - iVar5;
        if ((int)(param_1 - iVar5) < 0) {
          param_3[6] = 0;
          param_3[5] = (iVar5 - param_1) + param_3[5];
        }
      }
      else {
        uVar4 = FUN_0002edfc(local_24);
        if ((param_1 < uVar4) || (uVar4 = FUN_0002ee04(local_24), uVar4 < param_2 + param_1)) {
          *(byte *)((int)param_3 + 0x25) = *(byte *)((int)param_3 + 0x25) | 0x30;
        }
        else {
          iVar5 = FUN_0002edfc(local_24);
          *(byte *)((int)param_3 + 0x25) = *(byte *)((int)param_3 + 0x25) & 0xcf | 0x20;
          param_3[6] = param_1 - iVar5;
        }
      }
    }
    uVar4 = FUN_0002edfc(local_24);
    param_3[7] = uVar4;
    uVar4 = FUN_0002f094(local_24);
    param_3[8] = uVar4;
    uVar2 = FUN_0002f320(local_24);
    *(ushort *)(param_3 + 9) = (ushort)param_3[9] & 0xf000 | uVar2 & 0xfff;
    cVar1 = FUN_0002f348(local_24);
    *(byte *)((int)param_3 + 0x25) = *(byte *)((int)param_3 + 0x25) & 0x3f | cVar1 << 6;
    iVar5 = FUN_0002f334(&local_28);
    if (iVar5 == 0xffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_descriptions.cc"
                   ,0xa4,"((chunk.AllocTid())) != ((kInvalidTid))");
    }
    uVar4 = FUN_0002f334(&local_28);
    param_3[1] = uVar4;
    uVar4 = FUN_0002f354(&local_28);
    param_3[3] = uVar4;
    uVar4 = FUN_0002f33c(&local_28);
    param_3[2] = uVar4;
    if (uVar4 != 0xffffff) {
      uVar4 = FUN_0002f35c(&local_28);
      param_3[4] = uVar4;
      return iVar3;
    }
  }
  return iVar3;
}
