// 功能：实现 SetNewRData：初始化、分配或创建对象并建立所需关联；调用 GetRDLength、DomainNameHashValue、RDataHashValue，操作全局量 LAB_0015386e，根据条件分支处理，读写参数对象字段。
// 名称：SetNewRData
// 地址：0x1537ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void SetNewRData(int param_1,int param_2,undefined2 param_3,undefined4 param_4)

{
  short sVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;

  if (param_2 != 0) {
    *(int *)(param_1 + 0x20) = param_2;
    *(undefined2 *)(param_1 + 0xc) = param_3;
  }
  sVar1 = *(short *)(param_1 + 2);
  if (sVar1 == 0x27 || (sVar1 == 0xc || (sVar1 == 5 || sVar1 == 2))) {
    iVar4 = *(int *)(param_1 + 0x20) + 4;
  }
  else if (sVar1 == 0x24 || (sVar1 == 0x15 || (sVar1 == 0x12 || sVar1 == 0xf))) {
    iVar4 = *(int *)(param_1 + 0x20) + 6;
  }
  else {
    if (sVar1 != 0x21) {
      uVar2 = GetRDLength(param_1);
      *(undefined2 *)(param_1 + 0xc) = uVar2;
      uVar2 = GetRDLength(param_1,1);
      *(undefined2 *)(param_1 + 0xe) = uVar2;
      goto LAB_0015386e;
    }
    iVar4 = *(int *)(param_1 + 0x20) + 10;
  }
  uVar2 = GetRDLength(param_1,0,sVar1,sVar1 == 0x27 || (sVar1 == 0xc || (sVar1 == 5 || sVar1 == 2)),
                      param_4);
  *(undefined2 *)(param_1 + 0xc) = uVar2;
  uVar2 = GetRDLength(param_1,1);
  *(undefined2 *)(param_1 + 0xe) = uVar2;
  if (iVar4 != 0) {
    uVar3 = DomainNameHashValue(iVar4);
    *(undefined4 *)(param_1 + 0x14) = uVar3;
    return;
  }
LAB_0015386e:
  uVar3 = RDataHashValue(param_1);
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  return;
}
