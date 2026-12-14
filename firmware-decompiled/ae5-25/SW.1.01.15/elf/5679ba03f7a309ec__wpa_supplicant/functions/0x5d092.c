// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00054846、FUN_0005cfac、memcmp、FUN_000c670a、FUN_000c67fe，使用字符串 "No Listen/Operating frequency known for the p…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005d092
// 地址：0x5d092
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0005d092(int *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;

  iVar13 = *(int *)(param_2 + 0x10);
  if ((iVar13 < 1) && (iVar13 = *(int *)(param_2 + 0x5dc), iVar13 < 1)) {
    FUN_00054846(param_1,
                 "No Listen/Operating frequency known for the peer %02x:%02x:%02x:%02x:%02x:%02x to send SD Request"
                 ,*(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21),
                 *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x23),
                 *(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25));
  }
  else {
    iVar7 = FUN_0005cfac(param_1,param_2);
    if (iVar7 != 0) {
      uVar1 = *(undefined1 *)(param_2 + 0x24);
      uVar2 = *(undefined1 *)(param_2 + 0x20);
      uVar3 = *(undefined1 *)(param_2 + 0x21);
      uVar4 = *(undefined1 *)(param_2 + 0x22);
      uVar5 = *(undefined1 *)(param_2 + 0x23);
      uVar6 = *(undefined1 *)(param_2 + 0x25);
      if ((param_1[1] == 1) &&
         (iVar8 = memcmp(param_1 + 0x12,(void *)(param_2 + 0x20),6), iVar8 == 0)) {
        FUN_00054846(param_1,
                     "Do not start Service Discovery with %02x:%02x:%02x:%02x:%02x:%02x due to it being the first no-ACK peer in this search iteration"
                     ,uVar2,uVar3,uVar4,uVar5,uVar1,uVar6);
        return 0xfffffffe;
      }
      FUN_00054846(param_1,"Start Service Discovery with %02x:%02x:%02x:%02x:%02x:%02x",uVar2,uVar3,
                   uVar4,uVar5,uVar1,uVar6);
      iVar14 = *(int *)(iVar7 + 0x14);
      iVar8 = param_1[299];
      iVar9 = FUN_000c670a(0,*(int *)(iVar14 + 4) + 100);
      if (iVar9 != 0) {
        uVar10 = FUN_000c67fe(iVar9,0xdddd);
        puVar11 = (undefined1 *)FUN_00020f7a(iVar9,4);
        *puVar11 = 0x50;
        puVar11[1] = 0x6f;
        puVar11[2] = 0x9a;
        puVar11[3] = 9;
        FUN_0005cf10(iVar9,(short)iVar8);
        if (*(int *)(iVar14 + 8) != 0) {
          FUN_0005cf94(iVar9,*(int *)(iVar14 + 8),*(undefined4 *)(iVar14 + 4));
        }
        FUN_000c6812(iVar9,uVar10);
        FUN_000c6770(iVar9);
        *(int *)(param_2 + 0x61c) = *(int *)(param_2 + 0x61c) + 1;
        param_1[0x123] = 5;
        param_1[0xf] = param_2;
        param_1[0x10] = iVar7;
        uVar12 = *(uint *)(*param_1 + 0x8a4);
        if (uVar12 == 0) {
          uVar12 = 5000;
        }
        else if (4999 < uVar12) {
          uVar12 = 5000;
        }
        iVar13 = FUN_00057b48(param_1,iVar13,param_2 + 0x20,*param_1 + 0x84c,param_2 + 0x20,
                              *(undefined4 *)(iVar9 + 8),*(undefined4 *)(iVar9 + 4),uVar12);
        if (iVar13 < 0) {
          FUN_00054846(param_1,"Failed to send Action frame");
          uVar10 = 0xffffffff;
        }
        else {
          uVar10 = 0;
        }
        FUN_00020f40(iVar9);
        return uVar10;
      }
    }
  }
  return 0xffffffff;
}
