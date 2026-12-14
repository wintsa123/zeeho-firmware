// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008ee94、FUN_00015ba0、FUN_00017500、CARRY4、FUN_000986b4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009e874
// 地址：0x9e874
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009e874(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  longlong lVar4;
  int local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int local_2c;
  uint local_28;
  undefined4 uStack_24;

  lVar4 = FUN_0008ee94();
  FUN_00015ba0((int)lVar4,(int)((ulonglong)lVar4 >> 0x20),1,&local_2c,&local_28,&local_50,&uStack_24
              );
  if ((-1 < (int)param_1[8]) && (param_1[8] != local_2c)) {
    lVar4 = lVar4 - (int)(local_50 - local_28);
  }
  uVar3 = (uint)lVar4 - local_28;
  iVar1 = (int)uVar3 >> 0x1f;
  if (iVar1 == ((int)((ulonglong)lVar4 >> 0x20) - ((int)local_28 >> 0x1f)) -
               (uint)((uint)lVar4 < local_28)) {
    FUN_00015ba0(uVar3,iVar1,0,&local_2c,&local_28,&local_50,&uStack_24);
    iVar1 = FUN_00017500(uVar3 + local_28,
                         iVar1 + ((int)local_28 >> 0x1f) + (uint)CARRY4(uVar3,local_28),&local_4c);
    if (-1 < iVar1) {
      *param_1 = local_4c;
      param_1[1] = uStack_48;
      param_1[2] = uStack_44;
      param_1[3] = uStack_40;
      param_1[4] = local_3c;
      param_1[5] = uStack_38;
      param_1[6] = uStack_34;
      param_1[7] = uStack_30;
      param_1[8] = local_2c;
      param_1[9] = local_28;
      param_1[10] = uStack_24;
      return uVar3;
    }
  }
  puVar2 = (undefined4 *)FUN_000986b4();
  *puVar2 = 0x4b;
  return 0xffffffff;
}
