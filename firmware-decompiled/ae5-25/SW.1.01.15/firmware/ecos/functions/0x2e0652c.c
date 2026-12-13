// 功能：功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。
// 名称：FUN_ram_02e0652c
// 地址：0x2e0652c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x02e06657) overlaps instruction at (ram,0x02e06654)
    */

int FUN_ram_02e0652c(int param_1,byte *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int unaff_s1;
  uint uVar4;
  byte *unaff_s4;
  int in_t7;

  *(byte *)(param_1 + 0x292) = *param_2 >> 4;
  if (5 < (*param_2 & 0xf) - 2) {
    return -0x25;
  }
  iVar3 = param_1;
  switch(*param_2 & 0xf) {
  case 0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 2:
    iVar3 = FUN_ram_02e05dbc(param_1,param_2 + 1);
    break;
  case 7:
    *(undefined4 *)(param_1 + 0x1bc) = 0x63435641;
    if (param_2[1] == 0) {
      uVar4 = param_3 - 5;
      unaff_s4 = param_2 + 5;
      iVar1 = FUN_ram_02d1b4fc(uVar4);
      *(int *)(param_1 + 0x26c) = iVar1;
      iVar3 = 0;
      if (iVar1 == 0) {
        return -0x25;
      }
      goto code_r0x02e0658a;
    }
  default:
    iVar3 = 0;
    break;
  case 8:
    goto code_r0x02e065e4;
  case 9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 10:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc:
    return param_1;
  case 0xd:
  case 0xf:
    uVar4 = (uint)*(byte *)(in_t7 + -0x3fcc);
    iVar1 = param_1;
    iVar3 = unaff_s1;
code_r0x02e0658a:
    FUN_ram_02d10ba6(iVar1,unaff_s4,uVar4);
    *(uint *)(param_1 + 0x270) = uVar4;
    uVar2 = *(uint *)(param_1 + 0x26c) & 0xffffffe0;
    FUN_ram_02d1a22a(uVar2,(*(uint *)(param_1 + 0x26c) + 0x1f + uVar4 & 0xffffffe0) - uVar2);
    *(byte *)(param_1 + 0x275) = (*(byte *)(*(int *)(param_1 + 0x26c) + 4) & 3) + 1;
    break;
  case 0xe:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar4 = *(uint *)(param_1 + 0x4c);
  *(uint *)(param_1 + 0x4c) = uVar4 | 2;
  if ((**(byte **)(param_1 + 0x80) & 1) == 0) {
    param_2 = (byte *)(uVar4 & 0xffffffdf | 2);
  }
  else {
    param_2 = (byte *)(uVar4 | 0x22);
  }
code_r0x02e065e4:
  *(byte **)(param_1 + 0x4c) = param_2;
  return iVar3;
}
