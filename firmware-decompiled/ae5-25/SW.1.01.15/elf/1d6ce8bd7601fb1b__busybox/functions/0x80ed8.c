// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_00097164、FUN_0009898a、FUN_000971dc、FUN_000977ac，使用字符串 "%s: read error"，并访问全局量 LAB_00080f1e，根据条件分支处理。
// 名称：FUN_00080ed8
// 地址：0x80ed8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_00080ed8(int param_1,int param_2,uint param_3,int param_4)

{
  bool bVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  undefined8 local_1030;
  undefined1 auStack_1028 [4100];

  if (param_4 < 0) {
    if (param_1 < 0) {
      return 0xff;
    }
    bVar7 = param_3 != 0;
    param_3 = -param_3;
    bVar1 = true;
    param_4 = -param_4 - (uint)bVar7;
  }
  else {
    if (param_1 < 0) {
      return 0xff;
    }
    bVar1 = false;
    if (param_3 == 0 && param_4 == 0) {
      iVar6 = 1;
      param_3 = 0x1000000;
      param_4 = 0;
      goto LAB_00080f1e;
    }
  }
  iVar6 = -1;
LAB_00080f1e:
  uVar5 = 0x1000000;
  local_1030 = 0;
  do {
    if (uVar5 == 0) {
LAB_00080f30:
      uVar5 = param_3;
      if ((int)(-(uint)(0x1000 < param_3) - param_4) < 0 !=
          (SBORROW4(0,param_4) != SBORROW4(-param_4,(uint)(0x1000 < param_3)))) {
        uVar5 = 0x1000;
      }
      uVar3 = FUN_00097164(param_1,auStack_1028,uVar5);
      if ((int)uVar3 < 0) {
        pcVar2 = "%s: read error";
        goto LAB_00080fa4;
      }
      uVar5 = 0;
    }
    else {
      uVar3 = uVar5;
      if (param_4 < (int)(uint)(param_3 < uVar5)) {
        uVar3 = param_3;
      }
      uVar3 = FUN_0009898a(param_2,param_1,0,uVar3);
      if ((int)uVar3 < 0) goto LAB_00080f30;
    }
    if (uVar3 == 0) {
      return local_1030;
    }
    if (((-1 < param_2) && (uVar5 == 0)) &&
       (iVar4 = FUN_000971dc(param_2,auStack_1028,uVar3), iVar4 < (int)uVar3)) {
      if (!bVar1) {
        pcVar2 = "%s: write error";
LAB_00080fa4:
        FUN_000977ac(pcVar2 + 4);
        return 0xff;
      }
      param_2 = -1;
    }
    local_1030 = CONCAT44(local_1030._4_4_ +
                          ((int)uVar3 >> 0x1f) + (uint)CARRY4((uint)local_1030,uVar3),
                          (uint)local_1030 + uVar3);
    if (iVar6 == -1) {
      bVar7 = param_3 < uVar3;
      param_3 = param_3 - uVar3;
      param_4 = (param_4 - ((int)uVar3 >> 0x1f)) - (uint)bVar7;
      if (param_3 == 0 && param_4 == 0) {
        return local_1030;
      }
    }
  } while( true );
}
