// 功能：诊断会话的挑战请求处理，按配置选择回调并组织响应，同时维护请求状态及持久化记录。具体会话未实测。
// 名称：FUN_080174ec
// 地址：0x80174ec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_080174ec(int *param_1,int *param_2,uint param_3)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  code *pcVar7;
  byte local_21;
  undefined4 local_20;
  char local_19;

  local_20 = 0;
  piVar4 = (int *)**(undefined4 **)(*_DAT_20000874 + 0x24);
  if (*(byte *)(piVar4 + 3) == param_3) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    piVar5 = piVar4;
    do {
      if ((char)piVar5[7] != '\0') {
        return 0x12;
      }
      piVar4 = piVar5 + 8;
      uVar3 = uVar3 + 1 & 0xff;
      pbVar1 = (byte *)(piVar5 + 0xb);
      piVar5 = piVar4;
    } while (*pbVar1 != param_3);
  }
  if ((char)piVar4[7] == '\0') {
    DAT_20000918 = (byte)uVar3;
    if ((&DAT_20000908)[uVar3 * 0xc] == '\0') {
      if ((uint)*(ushort *)(param_1 + 1) == *piVar4 + 2U) {
        iVar2 = FUN_08014330(&local_21);
        if (iVar2 == 0) {
          if (local_21 == param_3) {
            *(undefined1 *)(*param_2 + 1) = *(undefined1 *)(*param_1 + 1);
            FUN_080202a2(*param_2 + 2,0,*(undefined1 *)((int)piVar4 + 0xf));
            *(ushort *)(param_2 + 1) = *(byte *)((int)piVar4 + 0xf) + 2;
            uVar6 = 0;
          }
          else {
            pcVar7 = (code *)piVar4[5];
            if (pcVar7 == (code *)0x0) {
              uVar6 = 0x13;
            }
            else {
              if (DAT_200008fc == '\0') {
                if (*piVar4 == 0) {
                  iVar2 = (*pcVar7)(0,*param_2 + 2,&local_19);
                }
                else {
                  iVar2 = (*pcVar7)(*param_1 + 2,0,*param_2 + 2,&local_19);
                }
                if (iVar2 != 0) {
                  return 0x13;
                }
              }
              else {
                (&DAT_20000900)[(uint)DAT_20000918 * 0xc] =
                     (&DAT_20000900)[(uint)DAT_20000918 * 0xc] + '\x01';
                FUN_08017438();
                uVar3 = (uint)DAT_20000918;
                if (*(byte *)((int)_DAT_2000091c + 0xd) <= (byte)(&DAT_20000900)[uVar3 * 0xc]) {
                  (&DAT_20000908)[uVar3 * 0xc] = 2;
                  *(undefined4 *)(&DAT_20000904 + uVar3 * 0xc) =
                       *(undefined4 *)(**(int **)(*_DAT_20000874 + 0x24) + uVar3 * 0x20 + 8);
                  return 0x36;
                }
                local_19 = '\0';
                FUN_08015288(&local_20);
                *(undefined4 *)(*param_2 + 2) = local_20;
              }
              if (local_19 == '\0') {
                *(undefined1 *)(*param_2 + 1) = *(undefined1 *)(*param_1 + 1);
                *(ushort *)(param_2 + 1) = *(byte *)((int)piVar4 + 0xf) + 2;
                DAT_200008fd = (undefined1)param_3;
                DAT_200008fc = '\x01';
                uVar3 = (uint)DAT_20000918;
                uVar6 = 0;
                _DAT_2000091c = piVar4;
                if ((&DAT_20000900)[uVar3 * 0xc] == *(char *)((int)piVar4 + 0xd)) {
                  (&DAT_20000908)[uVar3 * 0xc] = 2;
                  *(undefined4 *)(&DAT_20000904 + uVar3 * 0xc) =
                       *(undefined4 *)(**(int **)(*_DAT_20000874 + 0x24) + uVar3 * 0x20 + 8);
                }
              }
              else {
                uVar6 = 0x13;
              }
            }
          }
        }
        else {
          uVar6 = 0x10;
        }
      }
      else {
        uVar6 = 0x13;
      }
    }
    else {
      uVar6 = 0x37;
    }
  }
  else {
    uVar6 = 0x12;
  }
  return uVar6;
}
