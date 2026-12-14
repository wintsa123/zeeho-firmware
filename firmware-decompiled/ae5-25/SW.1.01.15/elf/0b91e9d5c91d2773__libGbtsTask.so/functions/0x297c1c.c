// 功能：实现 CsrAmAudioPathConnectReq_struct：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc，读写参数对象字段。
// 名称：CsrAmAudioPathConnectReq_struct
// 地址：0x297c1c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined2 *
CsrAmAudioPathConnectReq_struct
          (undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined1 param_8,
          undefined4 param_9,undefined1 param_10,undefined4 param_11,undefined2 param_12,
          undefined1 param_13)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)CsrPmemAlloc(0x30);
  *puVar1 = 1;
  puVar1[1] = param_1;
  *(undefined4 *)(puVar1 + 2) = param_2;
  *(undefined4 *)(puVar1 + 4) = param_3;
  *(undefined4 *)(puVar1 + 6) = param_4;
  *(undefined4 *)(puVar1 + 8) = param_5;
  *(undefined4 *)(puVar1 + 10) = param_6;
  *(undefined4 *)(puVar1 + 0xc) = param_7;
  *(undefined1 *)(puVar1 + 0xe) = param_8;
  *(undefined4 *)(puVar1 + 0x10) = param_9;
  *(undefined1 *)(puVar1 + 0x12) = param_10;
  *(undefined4 *)(puVar1 + 0x14) = param_11;
  puVar1[0x16] = param_12;
  *(undefined1 *)(puVar1 + 0x17) = param_13;
  return puVar1;
}
