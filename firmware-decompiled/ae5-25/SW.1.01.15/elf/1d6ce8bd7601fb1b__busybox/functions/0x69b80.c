// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00069afc、FUN_00097344、FUN_0009ee90、FUN_00069ae4、FUN_000100e0，使用字符串 "\r Console escape. Commands are:\r l\tgo to…"，并访问全局量 DAT_000d9a60，根据条件分支处理。
// 名称：FUN_00069b80
// 地址：0x69b80
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00069b80(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_c;

  uStack_c = param_2;
  if (DAT_000d9a60 != 0) {
    FUN_00069afc();
  }
  FUN_00097344(
              "\r\nConsole escape. Commands are:\r\n\n l\tgo to line mode\r\n c\tgo to character mode\r\n z\tsuspend telnet\r\n e\texit telnet\r\n"
              );
  iVar1 = FUN_0009ee90(0,(int)&uStack_c + 3,1);
  if (iVar1 < 1) {
    FUN_00069ae4();
    uVar2 = 1;
LAB_00069ba8:
                    /* WARNING: Subroutine does not return */
    FUN_000100e0(uVar2);
  }
  if (uStack_c._3_1_ == 0x7a) {
    FUN_00069ae4();
    FUN_0009bf00(0,0x14);
    FUN_00069afc();
  }
  else if (uStack_c._3_1_ < 0x7b) {
    if (uStack_c._3_1_ == 0x6c) {
      if (DAT_000d9a60 == 0) {
        DAT_000d922c._2_1_ = 0;
        DAT_000d922c._3_1_ = DAT_000d922c._3_1_ & 0xfc;
        FUN_00069b14();
        FUN_00068b00(0xfe01);
        uVar2 = 0xfe03;
LAB_00069bf6:
        FUN_00068b00(uVar2);
        FUN_00068ae4();
        DAT_000d9a60 = 0;
        return;
      }
    }
    else if (uStack_c._3_1_ < 0x6d) {
      if (uStack_c._3_1_ == 99) {
        if (DAT_000d9a60 != 0) {
          DAT_000d922c._2_1_ = 0;
          DAT_000d922c._3_1_ = DAT_000d922c._3_1_ | 3;
          FUN_00069b14();
          FUN_00068b00(0xfd01);
          uVar2 = 0xfd03;
          goto LAB_00069bf6;
        }
      }
      else if (uStack_c._3_1_ == 0x65) {
        FUN_00069ae4();
        uVar2 = 0;
        goto LAB_00069ba8;
      }
    }
  }
  FUN_00097344("continuing...\r\n");
  if (DAT_000d9a60 != 0) {
    FUN_00069ae4();
  }
  DAT_000d9a60 = 0;
  return;
}
