// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Stream_ExtractFrame、FT_Stream_EnterFrame、FT_Stream_GetUShort、FT_Stream_GetULong、FT_Stream_ExitFrame，操作全局量 LAB_0003e122、LAB_0003e124，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003e0e0
// 地址：0x3e0e0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0003e0e0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint local_1c;

  *(undefined4 *)(param_1 + 0x2d4) = 0;
  *(undefined4 *)(param_1 + 0x2d8) = 0;
  *(undefined4 *)(param_1 + 0x2dc) = 0;
  *(undefined4 *)(param_1 + 0x2e0) = 0;
  iVar1 = (**(code **)(param_1 + 0x1fc))(param_1,0x43424c43,param_2,&local_1c);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x2dc) = 2;
joined_r0x0003e226:
    if (local_1c < 8) goto LAB_0003e122;
    iVar1 = FT_Stream_ExtractFrame(param_2,local_1c,param_1 + 0x2d4);
    if (iVar1 != 0) goto LAB_0003e124;
    *(uint *)(param_1 + 0x2d8) = local_1c;
    uVar3 = **(uint **)(param_1 + 0x2d4);
    if ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10) == 0x20000) {
      uVar3 = (*(uint **)(param_1 + 0x2d4))[1];
      uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
              uVar3 >> 0x18;
      if (uVar3 < 0x10000) {
        if (local_1c < uVar3 * 0x30 + 8) {
          uVar3 = (local_1c - 8) / 0x30;
        }
        *(uint *)(param_1 + 0x2e0) = uVar3;
        return 0;
      }
      iVar1 = 3;
    }
    else {
      iVar1 = 2;
    }
  }
  else {
    iVar1 = (**(code **)(param_1 + 0x1fc))(param_1,0x45424c43,param_2,&local_1c);
    if ((iVar1 == 0) ||
       (iVar1 = (**(code **)(param_1 + 0x1fc))(param_1,0x626c6f63,param_2,&local_1c), iVar1 == 0)) {
      *(undefined4 *)(param_1 + 0x2dc) = 1;
      goto joined_r0x0003e226;
    }
    iVar1 = (**(code **)(param_1 + 0x1fc))(param_1,0x73626978,param_2,&local_1c);
    if (iVar1 != 0) goto LAB_0003e124;
    *(undefined4 *)(param_1 + 0x2dc) = 3;
    if (7 < local_1c) {
      iVar1 = FT_Stream_EnterFrame(param_2,8);
      if (iVar1 == 0) {
        iVar1 = FT_Stream_GetUShort(param_2);
        iVar2 = FT_Stream_GetUShort(param_2);
        uVar3 = FT_Stream_GetULong(param_2);
        FT_Stream_ExitFrame(param_2);
        if (iVar1 == 0) {
          iVar1 = 2;
        }
        else {
          if (iVar2 != 1 || 0xffff < uVar3) goto LAB_0003e122;
          if (local_1c < (uVar3 + 2) * 4) {
            uVar3 = local_1c - 8 >> 2;
          }
          iVar1 = FT_Stream_Pos(param_2);
          iVar1 = FT_Stream_Seek(param_2,iVar1 + -8);
          if (iVar1 == 0) {
            iVar1 = (uVar3 + 2) * 4;
            *(int *)(param_1 + 0x2d8) = iVar1;
            iVar1 = FT_Stream_ExtractFrame(param_2,iVar1,param_1 + 0x2d4);
            if (iVar1 == 0) {
              *(uint *)(param_1 + 0x2e0) = uVar3;
              return 0;
            }
          }
        }
      }
      goto LAB_0003e124;
    }
LAB_0003e122:
    iVar1 = 3;
LAB_0003e124:
    if (*(int *)(param_1 + 0x2d4) == 0) goto LAB_0003e12e;
  }
  FT_Stream_ReleaseFrame(param_2,param_1 + 0x2d4);
LAB_0003e12e:
  *(undefined4 *)(param_1 + 0x2d8) = 0;
  *(undefined4 *)(param_1 + 0x2dc) = 0;
  return iVar1;
}
