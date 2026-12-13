// 功能：功能未能确认；根据 *puVar3 分派处理分支。
// 名称：posix_acl_create_masq
// 地址：0xc04c1b78
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined2 * posix_acl_create_masq(int param_1,ushort *param_2)

{
  undefined2 *puVar1;
  ushort uVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;

  puVar3 = (undefined2 *)(param_1 + 0x10);
  uVar5 = (uint)*param_2;
  puVar6 = puVar3 + *(int *)(param_1 + 0xc) * 4;
  if (puVar6 <= puVar3) {
switchD_c04c1b9c_caseD_3:
    return (undefined2 *)0xfffffffb;
  }
  puVar1 = (undefined2 *)0x0;
  puVar7 = puVar1;
  puVar8 = puVar1;
  do {
    switch(*puVar3) {
    case 1:
      uVar4 = (uVar5 >> 6 | 0xfff8) & (uint)(ushort)puVar3[1];
      puVar3[1] = (short)uVar4;
      uVar5 = uVar5 & (uVar4 << 6 | 0xfffffe3f);
      break;
    case 2:
    case 8:
      puVar1 = (undefined2 *)0x1;
      break;
    default:
      goto switchD_c04c1b9c_caseD_3;
    case 4:
      puVar8 = puVar3;
      break;
    case 0x10:
      puVar1 = (undefined2 *)0x1;
      puVar7 = puVar3;
      break;
    case 0x20:
      uVar2 = ((ushort)uVar5 | 0xfff8) & puVar3[1];
      puVar3[1] = uVar2;
      uVar5 = (uint)(ushort)((ushort)uVar5 & (uVar2 | 0xfff8));
    }
    puVar3 = puVar3 + 4;
    if (puVar6 <= puVar3) {
      if (puVar7 == (undefined2 *)0x0) {
        if (puVar8 == (undefined2 *)0x0) {
          return (undefined2 *)0xfffffffb;
        }
        uVar4 = (uVar5 >> 3 | 0xfffffff8) & (uint)(ushort)puVar8[1];
        puVar8[1] = (short)uVar4;
        uVar2 = (ushort)(uVar4 << 3);
      }
      else {
        uVar4 = (uVar5 >> 3 | 0xfffffff8) & (uint)(ushort)puVar7[1];
        puVar7[1] = (short)uVar4;
        uVar2 = (ushort)(uVar4 << 3);
      }
      *param_2 = (uVar2 | 0xffc7) & (ushort)uVar5 | *param_2 & 0xfe00;
      return puVar1;
    }
  } while( true );
}
