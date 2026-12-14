// 功能：在设备配置中按端点地址查找所属接口号：校验端点地址位，遍历接口/altsetting 的端点描述符匹配 bEndpointAddress。
// 名称：findintfep
// 地址：0xc05c7224
// 组件：Linux
// 反编译器：Ghidra 12.2

uint findintfep(int param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;

  if ((param_2 & 0xffffff70) != 0) {
    return 0xffffffea;
  }
  iVar5 = *(int *)(param_1 + 0x1c4);
  if (iVar5 == 0) {
    uVar8 = 0xfffffffd;
  }
  else {
    if (*(byte *)(iVar5 + 4) != 0) {
      piVar6 = (int *)(iVar5 + 0x4c);
      uVar8 = 0;
      do {
        piVar6 = piVar6 + 1;
        iVar9 = ((int *)*piVar6)[2];
        if (iVar9 != 0) {
          iVar4 = *(int *)*piVar6;
          iVar7 = 0;
          do {
            if (*(byte *)(iVar4 + 4) != 0) {
              iVar3 = *(int *)(iVar4 + 0x14);
              uVar2 = 0;
              do {
                pbVar1 = (byte *)(iVar3 + 2);
                uVar2 = uVar2 + 1;
                iVar3 = iVar3 + 0x38;
                if (*pbVar1 == param_2) {
                  return (uint)*(byte *)(iVar4 + 2);
                }
              } while (uVar2 != *(byte *)(iVar4 + 4));
            }
            iVar7 = iVar7 + 1;
            iVar4 = iVar4 + 0x1c;
          } while (iVar7 != iVar9);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 != *(byte *)(iVar5 + 4));
    }
    uVar8 = 0xfffffffe;
  }
  return uVar8;
}
