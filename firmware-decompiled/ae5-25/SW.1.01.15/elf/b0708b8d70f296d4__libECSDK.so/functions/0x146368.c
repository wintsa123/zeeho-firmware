// 功能：实现 licenseSiteHttpPost：设置、写入或发送数据；调用 CarbitECSDK::xHttp::licenseSiteHttpPost、getLicenseSiteAvaliable、ecLog、memset、FUN_0019bfc8，使用字符串 "DEBUG"，根据条件分支处理，读写参数对象字段。
// 名称：licenseSiteHttpPost
// 地址：0x146368
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::xHttp::licenseSiteHttpPost(char const*, char*, int) */

undefined4 CarbitECSDK::xHttp::licenseSiteHttpPost(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  size_t param2;
  char *pcVar3;
  char *pcVar4;
  char local_60 [68];

  iVar1 = getLicenseSiteAvaliable((xHttp *)param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    ecLog(1,1,"DEBUG","[xHttp]licenseSiteHttpPost: site=%s",*(undefined4 *)(param_1 + 0x18));
    local_60[0] = '\0';
    local_60[1] = '\0';
    memset(local_60 + 2,0,0x3e);
    uVar2 = FUN_0019bfc8(0,"Connection: keep-alive");
    uVar2 = FUN_0019bfc8(uVar2,"Content-Type: application/x-www-form-urlencoded");
    uVar2 = FUN_0019bfc8(uVar2,"Charset: UTF-8");
    param2 = strlen(param_2);
    sprintf(local_60,"Content-length: %d",param2);
    pcVar3 = (char *)FUN_0019bfc8(uVar2,local_60);
    pcVar4 = (char *)strlen(param_2);
    uVar2 = httpBigPost(param_1,*(curl_slist **)(param_1 + 0x18),pcVar3,(int)param_2,pcVar4,param_3)
    ;
    FUN_0019c060(pcVar3);
  }
  return uVar2;
}
