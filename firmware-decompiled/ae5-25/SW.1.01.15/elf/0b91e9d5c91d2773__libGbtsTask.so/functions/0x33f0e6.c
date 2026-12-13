// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0033f0e6
// 地址：0x33f0e6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0033f0e6(undefined1 *param_1)

{
  byte bVar1;
  short sVar2;
  uint3 uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  short *psVar7;
  undefined4 uVar8;
  undefined4 local_20;
  undefined2 local_1c;

  uVar3 = *(uint3 *)(param_1 + 1);
  iVar5 = FUN_00327b48();
  if (1 < iVar5) {
    FUN_00328010(*_DAT_9d3872e4,0x6d79f132,*param_1,(uint)*(uint3 *)(param_1 + 1),0x6da9f124);
  }
  psVar7 = (short *)(param_1 + 4);
  do {
    if (param_1 + uVar3 + 4 <= psVar7) {
      return;
    }
    iVar5 = FUN_00327b48();
    if (1 < iVar5) {
      uVar8 = *_DAT_9d3872e4;
      sVar2 = *psVar7;
      uVar6 = FUN_00328184((char)sVar2);
      FUN_00328010(uVar8,0x8981f164,sVar2,uVar6,psVar7[1],0x6d79f158);
    }
    sVar2 = *psVar7;
    if (sVar2 == 2) {
      local_20 = 0;
      local_1c = 0;
      iVar5 = FUN_00327f98(&local_20);
      if (iVar5 != 0) {
        for (iVar5 = 0; iVar5 < 6; iVar5 = iVar5 + 1) {
          *(undefined1 *)((int)psVar7 + iVar5 + 0xc) = *(undefined1 *)((int)&local_1c + (1 - iVar5))
          ;
        }
      }
      iVar5 = FUN_00327b44();
      if (1 < iVar5) {
        FUN_00328010(*_DAT_9d3872e4,0x66bf1d2,(char)psVar7[6],*(undefined1 *)((int)psVar7 + 0xd),
                     (char)psVar7[7],*(undefined1 *)((int)psVar7 + 0xf),(char)psVar7[8],
                     *(undefined1 *)((int)psVar7 + 0x11),0x6d13f1be);
      }
    }
    else if (sVar2 == 0x11) {
      *(undefined1 *)((int)psVar7 + 0xd) = 1;
      FUN_003280e4();
      uVar4 = FUN_0033eabe();
      *(undefined1 *)(psVar7 + 7) = uVar4;
    }
    else if (sVar2 == 0x2c) {
      iVar5 = FUN_00327b44();
      if (1 < iVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_0032800c(*_DAT_360272f4,0x8921f210,(char)psVar7[6],*_DAT_9c5672e4,0x8921f20a);
      }
      if (*_DAT_35fa72e8 == 0) {
        *(undefined1 *)(psVar7 + 6) = 0x2f;
      }
      else {
        iVar5 = FUN_00327b48();
        if (0 < iVar5) {
          FUN_00328010(*_DAT_9c3272e4,0x891df234,psVar7[9],0x891df22e);
        }
        *(undefined1 *)(psVar7 + 6) = 0x6f;
        *(undefined1 *)(psVar7 + 9) = 0;
        *(undefined1 *)((int)psVar7 + 0x13) = 5;
        *(undefined1 *)(psVar7 + 10) = 0x1f;
        *(undefined1 *)((int)psVar7 + 0x15) = 0x44;
        iVar5 = FUN_00327b48();
        if (0 < iVar5) {
          bVar1 = *(byte *)((int)psVar7 + 0x15);
                    /* WARNING: Subroutine does not return */
          FUN_0032800c(*_DAT_9c3272e4,0x88d9f290,bVar1 & 0xf,(bVar1 & 0x1f) >> 4,psVar7[9],
                       (char)psVar7[10],bVar1 >> 5,0x6c57f27a);
        }
      }
      iVar5 = FUN_00327b48();
      if (1 < iVar5) {
        FUN_00328010(*_DAT_9d3872e4,0x88f9f2b0,(char)psVar7[6],0x88f9f2aa);
      }
    }
    psVar7 = (short *)((int)psVar7 + (ushort)psVar7[1] + 0xc);
  } while( true );
}
