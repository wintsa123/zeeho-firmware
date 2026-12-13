// 功能：功能未能确认；可见对 nla_parse、software_udf 的调用。
// 名称：inet_set_link_af
// 地址：0xc0678538
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet_set_link_af(int param_1,ushort *param_2)

{
  code *pcVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_28 [4];
  ushort *puStack_24;

  iVar6 = *(int *)(param_1 + 0x1bc);
  if (iVar6 == 0) {
    uVar7 = 0xffffff9f;
  }
  else {
    iVar3 = nla_parse(auStack_28,1,param_2 + 2,*param_2 - 4,0);
    if (iVar3 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc06785b0);
      (*pcVar1)();
    }
    if ((puStack_24 != (ushort *)0x0) && (iVar3 = *puStack_24 - 4, 3 < iVar3)) {
      puVar5 = puStack_24 + 2;
      do {
        if ((*puVar5 < 4) || (iVar3 < (int)(uint)*puVar5)) break;
        uVar2 = puVar5[1];
        uVar7 = *(undefined4 *)(puVar5 + 2);
        _set_bit((uVar2 & 0xffff3fff) - 1,iVar6 + 0xe4);
        *(undefined4 *)(iVar6 + (uVar2 & 0xffff3fff) * 4 + 100) = uVar7;
        uVar4 = *puVar5 + 3 & 0xfffffffc;
        iVar3 = iVar3 - uVar4;
        puVar5 = (ushort *)((int)puVar5 + uVar4);
      } while (3 < iVar3);
    }
    uVar7 = 0;
  }
  return uVar7;
}
