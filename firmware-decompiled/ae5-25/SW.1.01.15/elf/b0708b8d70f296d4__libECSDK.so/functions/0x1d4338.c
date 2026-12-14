// 功能：实现 EVP_CIPHER_type：处理相关业务逻辑；调用 EVP_CIPHER_nid、OBJ_nid2obj、ASN1_OBJECT_free，操作全局量 LAB_001d4360，根据条件分支处理，返回处理结果。
// 名称：EVP_CIPHER_type
// 地址：0x1d4338
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_CIPHER_type(EVP_CIPHER *ctx)

{
  int n;
  ASN1_OBJECT *a;

  n = EVP_CIPHER_nid(ctx);
  if (n == 0x1a9) {
    return 0x1a9;
  }
  if (0x1a9 < n) {
    if (n == 0x28d) {
      return 0x1a5;
    }
    if (n < 0x28e) {
      if (n == 0x28a) {
        return 0x1a5;
      }
      if (n < 0x28b) {
        if (n == 0x1ad) {
          return 0x1ad;
        }
      }
      else {
        if (n == 0x28b) {
          return 0x1a9;
        }
        if (n == 0x28c) {
          return 0x1ad;
        }
      }
    }
    else {
      if (n == 0x28f) {
        return 0x1ad;
      }
      if (n < 0x28f) {
        return 0x1a9;
      }
      if (n < 0x294) {
        return 0x1e;
      }
    }
LAB_001d4360:
    a = OBJ_nid2obj(n);
    if (a == (ASN1_OBJECT *)0x0) {
      n = 0;
    }
    else if (a->data == (uchar *)0x0) {
      n = 0;
    }
    ASN1_OBJECT_free(a);
    return n;
  }
  if (n == 0x3d) {
    return 0x1e;
  }
  if (n < 0x3e) {
    if (n == 0x1e) {
      return 0x1e;
    }
    if (n != 0x25) {
      if (n == 5) {
        return 5;
      }
      goto LAB_001d4360;
    }
  }
  else if (n != 0x62) {
    if (n < 99) {
      if (n == 0x61) {
        return 5;
      }
    }
    else {
      if (n == 0xa6) {
        return 0x25;
      }
      if (n == 0x1a5) {
        return 0x1a5;
      }
    }
    goto LAB_001d4360;
  }
  return 0x25;
}
