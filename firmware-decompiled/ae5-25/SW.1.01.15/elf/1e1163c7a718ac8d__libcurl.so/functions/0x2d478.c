// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_00020e30、FUN_0001e740，使用字符串 "Rewind stream before next send"，并访问全局量 LAB_0002d4d4，根据条件分支处理。
// 名称：FUN_0002d478
// 地址：0x2d478
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d478(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  iVar2 = *(int *)(param_1 + 0x10c);
  if (iVar2 == 0) {
    return 0;
  }
  bVar4 = *(byte *)(param_1 + 0xb96);
  if (bVar4 == 0) {
    return 0;
  }
  if (bVar4 == 5) {
    return 0;
  }
  bVar1 = *(byte *)(param_2 + 0x1b2);
  uVar6 = *(uint *)(param_1 + 0x98);
  uVar7 = *(uint *)(param_1 + 0x9c);
  if (((bVar1 & 1) == 0) && ((int)((uint)*(byte *)(param_2 + 0x1b1) << 0x19) < 0)) {
    if (bVar4 < 4) {
      if (bVar4 < 2) goto LAB_0002d4d4;
      uVar3 = *(uint *)(iVar2 + 8);
      uVar5 = *(uint *)(iVar2 + 0xc);
      uVar8 = (uint)((int)((uVar7 - uVar5) - (uint)(uVar6 < uVar3)) < 0 !=
                    (SBORROW4(uVar7,uVar5) != SBORROW4(uVar7 - uVar5,(uint)(uVar6 < uVar3))));
      if ((uVar3 & uVar5) == 0xffffffff) {
        uVar8 = 1;
      }
      goto LAB_0002d4a8;
    }
    if (bVar4 == 4) {
LAB_0002d4d4:
      uVar3 = *(uint *)(param_1 + 0xac0);
      uVar5 = *(uint *)(param_1 + 0xac4);
      if (uVar5 != 0xffffffff || uVar3 != 0xffffffff) {
        uVar8 = (uint)((int)((uVar7 - uVar5) - (uint)(uVar6 < uVar3)) < 0 !=
                      (SBORROW4(uVar7,uVar5) != SBORROW4(uVar7 - uVar5,(uint)(uVar6 < uVar3))));
        goto LAB_0002d4a8;
      }
      *(byte *)(param_1 + 0xb9a) = *(byte *)(param_1 + 0xb9a) & 0xf7;
    }
    else {
      uVar3 = 0xffffffff;
      uVar5 = 0xffffffff;
      *(byte *)(param_1 + 0xb9a) = *(byte *)(param_1 + 0xb9a) & 0xf7 | (bVar1 & 1) << 3;
    }
  }
  else {
    uVar8 = uVar7 >> 0x1f;
    uVar3 = 0;
    uVar5 = 0;
LAB_0002d4a8:
    *(byte *)(param_1 + 0xb9a) = *(byte *)(param_1 + 0xb9a) & 0xf7;
    if (uVar8 == 0) goto LAB_0002d4ba;
  }
  if ((*(int *)(param_1 + 0x8a8) == 8) ||
     (*(int *)(param_1 + 0x898) == 0x20 ||
      (*(int *)(param_1 + 0x898) == 8 || *(int *)(param_1 + 0x8a8) == 0x20))) {
    uVar8 = uVar3 - uVar6;
    iVar2 = (uVar5 - uVar7) - (uint)(uVar3 < uVar6);
    if ((iVar2 < (int)(uint)(uVar8 < 2000)) ||
       ((*(int *)(param_2 + 0x1e4) != 0 || (*(int *)(param_2 + 0x1e8) != 0)))) {
      if ((bVar1 & 1) != 0) {
        return 0;
      }
      if (*(int *)(param_2 + 0x1c8) == -1) {
        return 0;
      }
      bVar4 = *(byte *)(param_1 + 0xb9a) | 8;
      *(byte *)(param_1 + 0xb9a) = bVar4;
      FUN_00020e30(param_1,"Rewind stream before next send",uVar8,bVar4,param_4);
      return 0;
    }
    if ((int)((uint)*(byte *)(param_2 + 0x1b0) << 0x19) < 0) {
      return 0;
    }
    FUN_00020e30(param_1,"NTLM send, close instead of sending %lld bytes",uVar8,iVar2,param_4);
  }
  FUN_0001e740(param_2,2);
  *(undefined8 *)(param_1 + 0x80) = 0;
LAB_0002d4ba:
  if (uVar6 != 0 || uVar7 != 0) {
    *(byte *)(param_1 + 0xb9a) = *(byte *)(param_1 + 0xb9a) | 8;
    FUN_00020e30(param_1,"Please rewind output before next send");
  }
  return 0;
}
