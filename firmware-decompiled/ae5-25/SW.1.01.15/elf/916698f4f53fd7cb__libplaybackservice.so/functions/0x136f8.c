// 功能：MetaDataService：创建 Callee。
// 名称：createCallee
// 地址：0x136f8
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* MetaDataService::createCallee(char const*, char const*, Notifier*, Parameter*, Parameter**) */

undefined4 *
MetaDataService::createCallee
          (char *param_1,char *param_2,Notifier *param_3,Parameter *param_4,Parameter **param_5)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0xa0);
  *puVar1 = __cxa_finalize;
  playback::FFmpegMetaData::FFmpegMetaData((FFmpegMetaData *)(puVar1 + 2));
  puVar1[0x26] = param_4;
  *puVar1 = &PTR__ServerMetaData_00026ca4;
  puVar1[2] = &PTR_setUrl_00026cc0;
  return puVar1;
}
