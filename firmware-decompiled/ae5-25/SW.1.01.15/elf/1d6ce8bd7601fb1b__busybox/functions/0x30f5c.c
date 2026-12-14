// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974c8、FUN_0009c7b6、FUN_0008a2ac、SBORROW4、FUN_0009cc2e，使用字符串 "can\'t skip past end of combined input"，并访问全局量 DAT_000d9228，根据条件分支处理。
// 名称：FUN_00030f5c
// 地址：0x30f5c
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00030f5c(uint param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined1 auStack_480 [16];
  uint local_470;
  uint local_450;
  int iStack_44c;
  undefined1 auStack_418 [1024];

  if (param_1 == 0 && param_2 == 0) {
    return;
  }
  do {
    if (_DAT_000d9250 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("can\'t skip past end of combined input");
    }
    uVar1 = FUN_0009c7b6();
    iVar2 = FUN_0008a2ac(uVar1,auStack_480);
    if (((iVar2 == 0) && ((local_470 & 0xf000) == 0x8000)) &&
       ((int)(uint)(local_450 == 0) <= iStack_44c)) {
      iVar2 = (iStack_44c - param_2) - (uint)(local_450 < param_1);
      if (iVar2 < 0 ==
          (SBORROW4(iStack_44c,param_2) !=
          SBORROW4(iStack_44c - param_2,(uint)(local_450 < param_1)))) {
        iVar2 = FUN_0009cc2e(_DAT_000d9250,iVar2,param_1,param_2,1);
        if (iVar2 == 0) {
          return;
        }
        DAT_000d9228 = 1;
        return;
      }
      bVar5 = param_1 < local_450;
      param_1 = param_1 - local_450;
      param_2 = (param_2 - iStack_44c) - (uint)bVar5;
    }
    else {
      uVar4 = 0x400;
      do {
        if (param_2 < (int)(uint)(param_1 == 0)) break;
        if (param_2 < (int)(uint)(param_1 < uVar4)) {
          uVar4 = param_1;
        }
        uVar3 = FUN_0009ca36(auStack_418,1,uVar4,_DAT_000d9250);
        bVar5 = param_1 < uVar3;
        param_1 = param_1 - uVar3;
        param_2 = param_2 - (uint)bVar5;
      } while (uVar4 == uVar3);
      if (param_1 == 0 && param_2 == 0) {
        return;
      }
    }
    FUN_0002d3f4();
    FUN_0002d684();
  } while( true );
}
