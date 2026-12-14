// 功能：初始化 ERTM 发送侧参数：把配置中的窗口大小、MPS、最大重传次数和监视超时等写入信道扩展字段并计算单帧传输次数上限。
// 名称：FUN_0005ddc0
// 地址：0x5ddc0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0005ddc0(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  *(undefined4 *)(param_1 + 0x5c) = 3;
  *(undefined1 *)(param_1 + 0x6d) = *param_2;
  *(undefined1 *)(param_1 + 0x6b) = param_2[1];
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_2 + 2);
  *(undefined2 *)(param_1 + 100) = *(undefined2 *)(param_2 + 4);
  *(undefined2 *)(param_1 + 0x2e) = *(undefined2 *)(param_2 + 6);
  *(undefined1 *)(param_1 + 0x77) = param_2[9];
  *(undefined1 *)(param_1 + 0x6f) = param_2[8];
  iVar4 = *(int *)(param_2 + 0xc);
  uVar2 = *(ushort *)(param_2 + 6);
  uVar3 = *(uint *)(param_2 + 0x10) & 0xf;
  iVar7 = *(uint *)(param_2 + 0x10) + (0x10 - uVar3);
  *(int *)(param_1 + 0x84) = iVar7;
  bVar1 = param_2[9];
  *(uint *)(param_1 + 0x88) = iVar7 + (uint)bVar1 * 8;
  iVar6 = (uint)bVar1 * 8 + (uint)(byte)param_2[8] * 0xc;
  iVar5 = iVar7 + iVar6;
  iVar6 = (uint)uVar2 + iVar6;
  *(int *)(param_1 + 0x90) = iVar5;
  uVar2 = __aeabi_uidiv((uVar3 + iVar4 + -0x10) - iVar6,
                        (uint)(byte)param_2[9] + (uint)(byte)param_2[8],iVar5,(uint)(byte)param_2[8]
                        ,param_4);
  *(int *)(param_1 + 0x94) = iVar7 + iVar6;
  *(ushort *)(param_1 + 0x60) = uVar2;
  *(uint *)(param_1 + 0x98) = iVar7 + (uint)uVar2 * (uint)(byte)param_2[9] + iVar6;
  *(undefined1 *)(param_1 + 0x6e) = param_2[10];
  return;
}
