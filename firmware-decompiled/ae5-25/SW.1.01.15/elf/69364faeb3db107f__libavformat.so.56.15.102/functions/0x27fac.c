// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rl16、avio_get_str16le、avio_skip、avio_rl32、FUN_00027ad0，操作全局量 LAB_000280d4、LAB_0002810c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00027fac
// 地址：0x27fac
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00027fac(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  int local_428;
  int local_424;
  int local_420;
  char local_41c;

  iVar5 = *(int *)(param_1 + 0xc);
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = avio_rl16(uVar6);
  if (0 < iVar1) {
    iVar7 = 0;
    do {
      while( true ) {
        uVar2 = avio_rl16(uVar6);
        if ((uVar2 & 1) != 0) {
          uVar2 = uVar2 + 1;
        }
        uVar8 = avio_get_str16le(uVar6,uVar2,&local_428,0x400);
        if ((int)uVar8 < (int)uVar2) {
          iVar3 = uVar2 - (int)uVar8;
          avio_skip(uVar6,(int)((ulonglong)uVar8 >> 0x20),iVar3,iVar3 >> 0x1f);
        }
        uVar2 = avio_rl16(uVar6);
        iVar3 = avio_rl16(uVar6);
        if (uVar2 != 0) break;
        if (iVar3 << 0x1f < 0) {
          iVar3 = iVar3 + 1;
        }
        if (((local_428 == 0x65707341) && (local_424 == 0x61527463)) &&
           ((local_420 == 0x586f6974 && (local_41c == '\0')))) goto LAB_000280d4;
        if ((((local_428 == 0x65707341) && (local_424 == 0x61527463)) && (local_420 == 0x596f6974))
           && (local_41c == '\0')) {
          uVar4 = *(undefined4 *)(param_1 + 0x10);
LAB_0002810c:
          if (uVar2 - 2 < 2) {
            uVar4 = avio_rl32(uVar4);
          }
          else {
LAB_0002813a:
            uVar4 = 0x80000000;
          }
          goto LAB_00028118;
        }
LAB_00028004:
        FUN_00027ad0(param_1,&local_428,uVar2,iVar3,0x20);
LAB_00028014:
        iVar7 = iVar7 + 1;
        if (iVar1 == iVar7) {
          return 0;
        }
      }
      if ((((local_428 != 0x65707341) || (local_424 != 0x61527463)) || (local_420 != 0x586f6974)) ||
         (local_41c != '\0')) {
        if (((local_428 != 0x65707341) || (local_424 != 0x61527463)) ||
           ((local_420 != 0x596f6974 || (local_41c != '\0')))) goto LAB_00028004;
        uVar4 = *(undefined4 *)(param_1 + 0x10);
        if (uVar2 == 4) {
          uVar4 = avio_rl64();
        }
        else {
          if (uVar2 < 5) goto LAB_0002810c;
          if (uVar2 != 5) goto LAB_0002813a;
          uVar4 = avio_rl16();
        }
LAB_00028118:
        *(undefined4 *)(&DAT_0002640c + iVar5) = uVar4;
        goto LAB_00028014;
      }
      if (uVar2 < 4) {
        if (uVar2 < 2) {
LAB_000280d4:
          uVar4 = 0x80000000;
        }
        else {
          uVar4 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
        }
      }
      else if (uVar2 == 4) {
        uVar4 = avio_rl64();
      }
      else {
        if (uVar2 != 5) goto LAB_000280d4;
        uVar4 = avio_rl16();
      }
      iVar7 = iVar7 + 1;
      *(undefined4 *)(&DAT_00026408 + iVar5) = uVar4;
    } while (iVar1 != iVar7);
  }
  return 0;
}
