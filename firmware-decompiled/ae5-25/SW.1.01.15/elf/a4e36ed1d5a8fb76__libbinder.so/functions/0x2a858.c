// 功能：实现 print：输出日志或调试信息；调用 android::Parcel::print、Parcel、errorCheck、dataSize、data，使用字符串 "Parcel("，并访问全局量 LAB_0002a8ae，根据条件分支处理。
// 名称：print
// 地址：0x2a858
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::print(android::TextOutput&, unsigned int) const */

void android::Parcel::print(TextOutput *param_1,uint param_2)

{
  int iVar1;
  void *pvVar2;
  TextOutput *pTVar3;
  char *pcVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint local_40 [7];

  operator<<((TextOutput *)param_2,"Parcel(");
  iVar1 = errorCheck((Parcel *)param_1);
  if (iVar1 == 0) {
    iVar1 = dataSize((Parcel *)param_1);
    if (iVar1 != 0) {
      pvVar2 = (void *)data((Parcel *)param_1);
      (**(code **)(*(int *)param_2 + 0xc))(param_2,1);
      uVar5 = dataSize((Parcel *)param_1);
      HexDump::HexDump((HexDump *)local_40,pvVar2,uVar5,0x10);
      piVar6 = (int *)operator<<((TextOutput *)param_2,(HexDump *)local_40);
      (**(code **)(*piVar6 + 0xc))(piVar6,0xffffffff);
      iVar1 = objects((Parcel *)param_1);
      uVar7 = objectsCount((Parcel *)param_1);
      for (uVar5 = 0; uVar5 != uVar7; uVar5 = uVar5 + 1) {
        iVar8 = *(int *)(iVar1 + uVar5 * 4);
        (**(code **)(*(int *)param_2 + 8))(param_2,"\n",1);
        pTVar3 = (TextOutput *)operator<<((TextOutput *)param_2,"Object #");
        pTVar3 = (TextOutput *)operator<<(pTVar3,uVar5);
        pTVar3 = (TextOutput *)operator<<(pTVar3," @ ");
        pTVar3 = (TextOutput *)operator<<(pTVar3,*(void **)(iVar1 + uVar5 * 4));
        pTVar3 = (TextOutput *)operator<<(pTVar3,": ");
        local_40[0] = *(uint *)((int)pvVar2 + iVar8) & 0x7f7f7f00;
        pTVar3 = (TextOutput *)operator<<(pTVar3,(TypeCode *)local_40);
        pTVar3 = (TextOutput *)operator<<(pTVar3," = ");
        operator<<(pTVar3,*(uint *)((int)pvVar2 + iVar8 + 8));
      }
      goto LAB_0002a8ae;
    }
    pcVar4 = "NULL";
    pTVar3 = (TextOutput *)param_2;
  }
  else {
    pvVar2 = (void *)errorCheck((Parcel *)param_1);
    pTVar3 = (TextOutput *)operator<<((TextOutput *)param_2,"Error: ");
    pTVar3 = (TextOutput *)operator<<(pTVar3,pvVar2);
    pTVar3 = (TextOutput *)operator<<(pTVar3," \"");
    pcVar4 = strerror(-(int)pvVar2);
    pTVar3 = (TextOutput *)operator<<(pTVar3,pcVar4);
    pcVar4 = "\"";
  }
  operator<<(pTVar3,pcVar4);
LAB_0002a8ae:
  operator<<((TextOutput *)param_2,")");
  return;
}
