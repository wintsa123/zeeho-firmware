// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00015224、FUN_0003cd9c、FUN_00012998，使用字符串 "mDNS_SendKeepalives: laddr %#a raddr %#a lpor…"，并访问全局量 LAB_000155ac，根据条件分支处理。
// 名称：FUN_00015504
// 地址：0x15504
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00015504(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined2 local_64;
  undefined2 local_60;
  short local_5e;
  int local_5c;
  int local_58;
  int local_54;
  undefined1 auStack_50 [8];
  int local_48;
  int local_44;
  int iStack_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int iStack_2c;
  int local_28;
  int local_24;

  piVar2 = *(int **)(param_1 + 0x2164);
  do {
    if (piVar2 == (int *)0x0) {
      return;
    }
    local_58 = 0;
    local_54 = 0;
    local_5c = 0;
    local_5e = 0;
    local_34 = 0;
    local_30 = 0;
    iStack_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_48 = 0;
    local_44 = 0;
    iStack_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_60 = 0;
    local_64 = 0;
    if (*(int *)((int)piVar2 + 0x4e) != 0) {
      FUN_00015224(piVar2,&local_5c,&local_48,&local_34,auStack_50,&local_58,&local_54,&local_64,
                   &local_60,&local_5e);
      if (local_5c != 0) {
        if (local_48 == 4) {
          if (local_44 != 0) {
LAB_000155ac:
            if (local_34 == 4) {
              if (local_30 != 0) {
LAB_000155b8:
                if ((((local_58 != 0) && (local_54 != 0)) && (local_64 != 0)) &&
                   ((local_60 != 0 && (local_5e != 0)))) {
                  FUN_0003cd9c(0,"mDNS_SendKeepalives: laddr %#a raddr %#a lport %d rport %d",
                               &local_48,&local_34,CONCAT11((undefined1)local_64,local_64._1_1_),
                               CONCAT11((undefined1)local_60,local_60._1_1_));
                  if ((piVar2[0x20] == 0) || (-1 < *(int *)(param_1 + 0x234) - piVar2[0x20])) {
                    FUN_00012998(&local_48,&local_34,&local_64,&local_60,local_58,local_54,local_5e)
                    ;
                    iVar1 = DAT_0006414c * local_5c + *(int *)(param_1 + 0x234);
                    if (iVar1 == 0) {
                      iVar1 = 1;
                    }
                    piVar2[0x20] = iVar1;
                  }
                  if (0 < *(int *)(param_1 + 0x260) - piVar2[0x20]) {
                    *(int *)(param_1 + 0x260) = piVar2[0x20];
                  }
                }
              }
            }
            else if ((local_34 != 6) ||
                    (((local_30 != 0 || iStack_2c != 0) || local_28 != 0) || local_24 != 0))
            goto LAB_000155b8;
          }
        }
        else if ((local_48 != 6) ||
                (((local_44 != 0 || iStack_40 != 0) || local_3c != 0) || local_38 != 0))
        goto LAB_000155ac;
      }
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}
