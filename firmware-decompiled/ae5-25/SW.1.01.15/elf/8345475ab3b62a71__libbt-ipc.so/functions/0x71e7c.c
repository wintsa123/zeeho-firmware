// 功能：解析 GATT 特征列表响应：逐项读取声明句柄、属性、值句柄和 UUID，按当前过滤 UUID 匹配并保存，匹配项调用 FUN_00071de4 上报。
// 名称：FUN_00071e7c
// 地址：0x71e7c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00071e7c(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 local_44;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  uVar5 = (uint)*(byte *)(param_2 + 1);
  if (2 < param_3) {
    iVar7 = param_2 + 7;
    iVar6 = 2;
    do {
      while( true ) {
        sVar2 = little_endian_read_16(param_2,iVar6);
        uVar1 = *(undefined1 *)(iVar7 + -3);
        uVar3 = little_endian_read_16(param_2,iVar6 + 3);
        local_44 = 0;
        FUN_00071de4(param_1,sVar2 + -1);
        if (uVar5 == 7) {
          local_44 = little_endian_read_16(iVar7,0);
          uuid_add_bluetooth_prefix(&local_38,local_44);
        }
        else {
          reverse_128(iVar7,&local_38);
        }
        if (*(char *)(param_1 + 0x60) != '\0') break;
        *(undefined1 *)(param_1 + 0x46) = uVar1;
        iVar6 = iVar6 + uVar5;
        iVar7 = iVar7 + uVar5;
        *(short *)(param_1 + 0x48) = sVar2;
        *(undefined2 *)(param_1 + 0x4a) = uVar3;
        *(short *)(param_1 + 0x2c) = (short)local_44;
        *(undefined4 *)(param_1 + 0x3a) = uStack_2c;
        *(undefined4 *)(param_1 + 0x2e) = local_38;
        *(undefined4 *)(param_1 + 0x32) = uStack_34;
        *(undefined4 *)(param_1 + 0x36) = uStack_30;
        if (param_3 <= iVar6) {
          return;
        }
      }
      iVar4 = memcmp((undefined4 *)(param_1 + 0x2e),&local_38,0x10);
      if (iVar4 == 0) {
        *(undefined1 *)(param_1 + 0x46) = uVar1;
        *(short *)(param_1 + 0x48) = sVar2;
        *(undefined2 *)(param_1 + 0x4a) = uVar3;
      }
      iVar6 = iVar6 + uVar5;
      iVar7 = iVar7 + uVar5;
    } while (iVar6 < param_3);
  }
  return;
}
