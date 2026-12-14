// 功能：从字符串解析 UUID：要求输入长度至少 36 字节，复制后按 8-4-4-4-12 格式 sscanf 到 16 字节输出，长度或格式错误分别报 7/0x24
// 名称：aws_uuid_init_from_str
// 地址：0x571ba4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_uuid_init_from_str(void *param_1,uint *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_40;
  undefined4 local_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  int iStack_28;
  undefined4 local_24;
  int iStack_20;
  undefined1 uStack_1c;

  if (*param_2 < 0x24) {
    uVar1 = FUN_00571b60(7);
  }
  else {
    local_40 = 0;
    iStack_38 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_3c = 0;
    local_2c = 0;
    local_24 = 0;
    iStack_20 = iStack_38 << 8;
    uStack_1c = (undefined1)((uint)iStack_38 >> 0x18);
    iStack_28 = iStack_38;
    memcpy(&local_40,(void *)param_2[1],0x24);
    memset(param_1,0,0x10);
    iVar2 = __isoc99_sscanf(&local_40,
                            "%02hhx%02hhx%02hhx%02hhx-%02hhx%02hhx-%02hhx%02hhx-%02hhx%02hhx-%02hhx%02hhx%02hhx%02hhx%02hhx%02hhx"
                            ,param_1,(int)param_1 + 1,(int)param_1 + 2,(int)param_1 + 3,
                            (int)param_1 + 4,(int)param_1 + 5,(int)param_1 + 6,(int)param_1 + 7,
                            (int)param_1 + 8,(int)param_1 + 9,(int)param_1 + 10,(int)param_1 + 0xb,
                            (int)param_1 + 0xc,(int)param_1 + 0xd,(int)param_1 + 0xe,
                            (int)param_1 + 0xf);
    if (iVar2 == 0x10) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_00571b60(0x24);
    }
  }
  return uVar1;
}
