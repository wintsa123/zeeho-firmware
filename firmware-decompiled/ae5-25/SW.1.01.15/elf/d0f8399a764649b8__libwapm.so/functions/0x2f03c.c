// 功能：实现 WebRtcAecm_set_config：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x150、0xffff、0x17c，返回处理结果。
// 名称：WebRtcAecm_set_config
// 地址：0x2f03c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAecm_set_config(int param_1,uint param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  iVar3 = (int)param_2 >> 0x10;
  if (param_1 != 0) {
    if (*(short *)(param_1 + 0x150) == 0x2a) {
      if ((param_2 & 0xffff) < 2) {
        iVar5 = *(int *)(param_1 + 0x17c);
        *(short *)(iVar5 + 0x430e) = (short)param_2;
        uVar1 = (ushort)(param_2 >> 0x10);
        if (uVar1 < 5) {
          *(ushort *)(param_1 + 0x172) = uVar1;
          if (iVar3 == 0) {
            *(undefined2 *)(iVar5 + 0x4332) = 0x20;
            *(undefined4 *)(iVar5 + 0x4334) = 0x1800020;
            *(undefined4 *)(iVar5 + 0x4338) = 0xc00020;
            *(undefined2 *)(iVar5 + 0x433c) = 0xa0;
          }
          else {
            if (iVar3 == 1) {
              *(undefined2 *)(iVar5 + 0x4332) = 0x40;
              *(undefined4 *)(iVar5 + 0x4334) = 0x3000040;
              *(undefined4 *)(iVar5 + 0x4338) = 0x1800040;
              uVar2 = 0x140;
            }
            else if (iVar3 == 2) {
              *(undefined2 *)(iVar5 + 0x4332) = 0x80;
              *(undefined4 *)(iVar5 + 0x4334) = 0x6000080;
              *(undefined4 *)(iVar5 + 0x4338) = 0x3000080;
              uVar2 = 0x280;
            }
            else if (iVar3 == 3) {
              *(undefined2 *)(iVar5 + 0x4332) = 0x100;
              *(undefined4 *)(iVar5 + 0x4334) = 0xc000100;
              *(undefined4 *)(iVar5 + 0x4338) = 0x6000100;
              uVar2 = 0x500;
            }
            else {
              *(undefined2 *)(iVar5 + 0x4332) = 0x200;
              *(undefined4 *)(iVar5 + 0x4334) = 0x18000200;
              *(undefined4 *)(iVar5 + 0x4338) = 0xc000200;
              uVar2 = 0xa00;
            }
            *(undefined2 *)(iVar5 + 0x433c) = uVar2;
          }
          return 0;
        }
      }
      uVar4 = 0x2ee4;
    }
    else {
      uVar4 = 0x2ee2;
    }
    *(undefined4 *)(param_1 + 0x178) = uVar4;
  }
  return 0xffffffff;
}
