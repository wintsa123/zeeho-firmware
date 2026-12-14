// 功能：QCA6125 补丁 0x442bc，以第二参数查找 0x7c 字节记录和 12 字节队列，结合剩余长度处理消息并提交 0x2e0 报告。
// 名称：FUN_0010993c
// 地址：0x10993c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x442bc 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0010993c(int param_1,int param_2,undefined4 param_3,uint param_4,uint param_5,byte param_6)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbStack_34;

  pbVar10 = (byte *)0x0;
  pbStack_34 = (byte *)0x0;
  iVar8 = param_2 * 0x7c;
  iVar6 = param_2 * 0xc + _DAT_00044670;
  uVar9 = (uint)*(ushort *)(iVar8 + *_DAT_00044668 + 0x6c);
  if (param_1 == 0) {
    if (param_5 <= uVar9) {
      uVar9 = (*(code *)*_DAT_0004465c)(iVar6);
      if (uVar9 == 0) {
        return 0;
      }
      uVar7 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar7 = isIRQinterruptsEnabled();
      }
      *_DAT_0004466c = *_DAT_0004466c << 1 | uVar7;
      disableIRQinterrupts();
      do {
        uVar9 = uVar9 - 1 & 0xff;
        pbVar10 = (byte *)(*(code *)*_DAT_00044674)(iVar6,pbVar10);
        if (pbVar10[1] == param_4) {
          (*(code *)*_DAT_00044660)(iVar6,pbVar10);
          pbStack_34 = pbVar10;
          break;
        }
      } while (uVar9 != 0);
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        enableIRQinterrupts((*_DAT_0004466c & 1) == 1);
      }
      *_DAT_0004466c = *_DAT_0004466c >> 1;
      if (pbStack_34 == (byte *)0x0) {
        return 0;
      }
      *(short *)(iVar8 + *_DAT_00044668 + 0x6c) =
           *(short *)(iVar8 + *_DAT_00044668 + 0x6c) - (short)param_5;
      (*(code *)*_DAT_00044664)(0x2e0,1,0,pbStack_34,param_5 + 2);
      (*(code *)*_DAT_00044688)(pbStack_34);
      return 1;
    }
  }
  else {
    if (param_5 <= uVar9) {
      uVar9 = (*(code *)*_DAT_0004465c)(iVar6);
      if (uVar9 == 0) {
        return 0;
      }
      uVar7 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar7 = isIRQinterruptsEnabled();
      }
      *_DAT_0004466c = *_DAT_0004466c << 1 | uVar7;
      disableIRQinterrupts();
      do {
        uVar9 = uVar9 - 1 & 0xff;
        pbVar10 = (byte *)(*(code *)*_DAT_00044674)(iVar6,pbVar10);
        if ((*pbVar10 == param_5) && (pbVar10[1] == param_4)) {
          (*(code *)*_DAT_00044660)(iVar6,pbVar10);
          pbStack_34 = pbVar10;
          break;
        }
      } while (uVar9 != 0);
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        enableIRQinterrupts((*_DAT_0004466c & 1) == 1);
      }
      *_DAT_0004466c = *_DAT_0004466c >> 1;
      if (pbStack_34 != (byte *)0x0) {
        func_0x00055434(pbStack_34 + 2,param_3,param_5 - 1);
        pbStack_34[param_5 + 1] = param_6;
        (*(code *)*_DAT_00044678)(pbStack_34,iVar6);
        return 1;
      }
    }
    piVar3 = _DAT_0004467c;
    if (1 < param_5) {
      if (*_DAT_0004467c == 0) {
        iVar4 = (*(code *)*_DAT_00044680)(0x3c);
        *piVar3 = iVar4;
        if (iVar4 == 0) {
          return 0;
        }
      }
      puVar5 = (undefined1 *)(*(code *)*_DAT_00044684)(param_5 + 2);
      if (puVar5 != (undefined1 *)0x0) {
        *puVar5 = (char)param_5;
        puVar5[1] = (char)param_4;
        func_0x00055434(puVar5 + 2,param_3,param_5 - 1);
        puVar5[param_5 + 1] = param_6;
        puVar2 = _DAT_00044678;
        *(short *)(iVar8 + *_DAT_00044668 + 0x6c) =
             *(short *)(iVar8 + *_DAT_00044668 + 0x6c) + (short)param_5;
        (*(code *)*puVar2)(puVar5,iVar6);
        (*(code *)*_DAT_00044664)(0x2e0,1,0,puVar5,param_5 + 2);
        return 1;
      }
    }
  }
  return 0;
}
